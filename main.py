"""GitHub Repository Manager - entry point."""
import sys


def main() -> int:
    try:
        import customtkinter  # noqa: F401
    except ImportError:
        print("CustomTkinter is missing. Run:  pip install -r requirements.txt")
        return 1
    from modules.gui import App
    App().mainloop()
    return 0


if __name__ == "__main__":
    sys.exit(main())
