#!/usr/bin/python3
import hashlib


class User:
    def __init__(self):
        self.name = "Test User"
        self.__password = None  # ハッシュを保存

    def set_password(self, password):
        if not isinstance(password, str) or password == "":
            self.__password = None
            return
        self.__password = hashlib.sha256(password.encode()).hexdigest()

    def is_valid_password(self, password):
        if self.__password is None or not isinstance(password, str):
            return False
        return hashlib.sha256(password.encode()).hexdigest() == self.__password


if __name__ == "__main__":
    u = User()
    print(u.name)
    u.set_password("Holberton")
    assert u.is_valid_password("Holberton"), "is_valid_password should return True if it's the right password"
    # ここまで来ればOK（エラー出力なし）
