
import socket

s = socket.socket()
s.bind(('localhost', 8080))
s.listen(1)

print("Server waiting for connection...")

c, addr = s.accept()

data = c.recv(1024).decode()
data = data.upper()

c.send(data.encode())

print("Message:", data)

c.close()
s.close()



import socket

s = socket.socket()
s.connect(('localhost', 8080))

msg = input("Enter a message: ")
s.send(msg.encode())

data = s.recv(1024).decode()

print("Uppercase message:", data)

s.close()
