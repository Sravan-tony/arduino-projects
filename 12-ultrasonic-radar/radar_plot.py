"""Live polar radar view for the Arduino sweep sketch.

Usage: python radar_plot.py /dev/ttyUSB0   (or COM3 on Windows)
"""
import sys

import matplotlib.pyplot as plt
import numpy as np
import serial

MAX_CM = 100


def main(port: str) -> None:
    ser = serial.Serial(port, 115200, timeout=1)
    dist = np.zeros(181)
    plt.ion()
    fig = plt.figure(facecolor="black")
    ax = fig.add_subplot(projection="polar", facecolor="black")
    ax.set_thetamin(0)
    ax.set_thetamax(180)
    ax.set_ylim(0, MAX_CM)
    ax.tick_params(colors="lime")
    pts = ax.scatter([], [], c="red", s=12)
    (beam,) = ax.plot([], [], c="lime", lw=2)

    while plt.fignum_exists(fig.number):
        line = ser.readline().decode(errors="ignore").strip()
        try:
            angle, cm = map(int, line.split(","))
        except ValueError:
            continue
        dist[angle] = cm if 0 < cm <= MAX_CM else 0
        theta = np.radians(np.nonzero(dist)[0])
        pts.set_offsets(np.c_[theta, dist[dist > 0]])
        beam.set_data([np.radians(angle)] * 2, [0, MAX_CM])
        fig.canvas.draw_idle()
        plt.pause(0.001)


if __name__ == "__main__":
    main(sys.argv[1] if len(sys.argv) > 1 else "/dev/ttyUSB0")
