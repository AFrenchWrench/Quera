# link https://quera.org/problemset/190992

from datetime import datetime

start = datetime.strptime(input(), "%H:%M:%S")
end = datetime.strptime(input(), "%H:%M:%S")

diff = (end - start).total_seconds() % 86400 or 86400

h, rem = divmod(int(diff), 3600)
m, s = divmod(rem, 60)

print(f"{h:02}:{m:02}:{s:02}")
