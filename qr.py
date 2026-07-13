import qrcode

data = "https://ih0.redbubble.net/image.4623252385.2819/raf,360x360,075,t,fafafa:ca443f4786.jpg"

qr = qrcode.make(data)

qr.save("qr2.png")
print('QR code saved')