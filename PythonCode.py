import serial
import time

device = serial.Serial(port="COM3", baudrate=9600, timeout=1)

while True:
    user_input = input("Enter the pattern #(1-5) or exit: ")
    if user_input == "1":
        device.write("PATTERN 1\n".encode())
    elif user_input == "2":
        device.write("PATTERN 2\n".encode())
    elif user_input == "3":
        device.write("PATTERN 3\n".encode())
    elif user_input == "4":
        device.write("PATTERN 4\n".encode())
    elif user_input == "5":
        device.write("PATTERN 5\n".encode())
    elif user_input.lower() == "exit":
        break
