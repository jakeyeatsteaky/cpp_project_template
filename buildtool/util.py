import secrets 
import string

def get_secret(n):
    options = string.ascii_letters + string.digits

    return ''.join(secrets.choice(options) for _ in range(n))