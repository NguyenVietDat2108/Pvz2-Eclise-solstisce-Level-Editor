"""A second sandbox server for the bot (python sandbox/bot/serve.py 8897), so the editor's own server is left alone.
Its file cache is bounded: a night of games would otherwise fill the memory."""
import collections
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.argv = ["server.py", "--port", sys.argv[1] if len(sys.argv) > 1 else "8897"]
os.environ.setdefault("NO_OPEN_BROWSER", "1")
import server  # noqa: E402


class BoundedCache(collections.OrderedDict):
    LIMIT = 250e6

    def __setitem__(self, key, value):
        super().__setitem__(key, value)
        while len(self) > 1 and sum(len(v[1]) + len(v[2] or b"") for v in list(self.values())) > self.LIMIT:
            self.popitem(last=False)


server._file_gzip_cache = BoundedCache()
server.main()
