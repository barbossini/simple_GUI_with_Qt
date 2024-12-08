# Project realized in autonomous and open source to anyone who want to learn embedded system GUI
# This interface is designed for embedded system applications, mainly to communicate in serial communication
# with a NXP µcontroler and display some resulting data (in Real Time) 
# Credit : B. HOCQ


import sys
from PyQt5.QtWidgets import QApplication, QLabel, QMainWindow

class MainWindow(QMainWindow):
    def __init__(self):
        super().__init__()
        self.setWindowTitle("Première Application PyQt5")
        label = QLabel("Bonjour, PyQt5!")
        self.setCentralWidget(label)

app = QApplication(sys.argv)
window = MainWindow()
window.show()
sys.exit(app.exec())
