import ttkbootstrap as tb
from ttkbootstrap.widgets.scrolled import ScrolledFrame

PROGRAM_NAME = "UNITY BOARD AUDIO PLAYER"
tune_names = {
    1: "London Bridge Is Falling Down",
    2: "Happy Birthday to you",
    3: "Baby Shark",
    4: "We wish you a merry Christmas",
    5: "Jingle Bells",
    6: "Mr. Sun!",
    7: "My heart will go on"
}

class BuzzerApp:
    def __init__(self, root):
        self.root = root
        self.root.title(PROGRAM_NAME)
        self.root.geometry("500x600")

        # The main frame
        self.main_frame = tb.Frame(self.root, padding=20)
        self.main_frame.pack(expand=True, fill="both")
        self.init_gui()
        self.root.protocol("WM_DELETE_WINDOW", self.exit_app)

    def init_gui(self):
        self.create_top_bar()
        self.create_body()
        self.create_footer()

    def create_top_bar(self):
        topbar_frame = tb.Frame(self.main_frame, height=25)
        topbar_frame.pack(padx=5, pady=5)

        # Title label
        tb.Label(topbar_frame, text="Play any tune of your choice", font=("Helvetica", 16)).grid(row=0, column=0)

    
    def create_body(self):
        body_frame = ScrolledFrame(self.main_frame, autohide=True, bootstyle="light")
        body_frame.pack(fill="both", expand=True, padx=10, pady=10)

        for i in range(len(tune_names)):
            item = tb.Frame(body_frame, padding=5, height=100, style="dark")
            item.pack(fill="x", pady=2)
            tb.Label(item, text=f"{tune_names[i+1]}", font=("Segoe UI", 14)).pack(side="left")
            tb.Button(item, text="stop").pack(side="right", padx=10, pady=10)
            tb.Button(item, text="play").pack(side="right", padx=10, pady=10)




    def create_footer(self):
        pass

    def exit_app(self):
        self.root.destroy()



if __name__ == "__main__":
    root = tb.Window(themename="darkly")
    BuzzerApp(root)
    root.mainloop()