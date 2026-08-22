import argparse 
from .util import get_secret

def main():
    print("hello module")

    parser = argparse.ArgumentParser(
        prog="BuildtoolCli",
        description="Build and configure sandbox project",
        formatter_class=argparse.RawDescriptionHelpFormatter
    )

    # python3 -m buildtool <command> 
    subparsers = parser.add_subparsers(dest="command", required=True)

    create_parser = subparsers.add_parser("create", help="Create a new topic template")
    create_parser.add_argument("--topic", type=str, default=f"new_topic_{get_secret(5)}")

    args = parser.parse_args()
    
    if args.command == "create":
        print(f"create topic {args.topic}")
    else:
        parser.print_help()
        

if __name__ == "__main__":
    main()

