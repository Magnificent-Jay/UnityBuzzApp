import ttkbootstrap as tb
from ttkbootstrap.widgets.scrolled import ScrolledFrame

PROGRAM_NAME = "UNITY BOARD AUDIO PLAYER"

class BuzzerApp:
    def __init__(self, root):
        self.root = root
        self.root.title(PROGRAM_NAME)
        self.root.geometry("400x600")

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

        for i in range(50):
            item = tb.Frame(body_frame, padding=5, height=100)
            item.pack(fill="x", pady=2)
            tb.Label(item, text=f"Player {i+1} playing!", font=("Segoe UI", 10)).pack(side="left")




    def create_footer(self):
        pass

    def exit_app(self):
        self.root.destroy()



if __name__ == "__main__":
    root = tb.Window(themename="superhero")
    BuzzerApp(root)
    root.mainloop()