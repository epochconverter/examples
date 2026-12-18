# Epoch Converter examples

Run the examples from the [Epoch Converter homepage](https://www.epochconverter.com/) in your terminal. Each file prints the current Unix time in seconds, then converts `1800000000` to a readable date.

The sample is **January 15, 2027 at 08:00:00 UTC**. A local clock in Amsterdam shows 09:00:00 for the same instant. Python, R and PostgreSQL can include fractional seconds in the first result.

## Run an example

From the repository directory, run the command for your language. Each example stands alone.

| Language | Command | Sample time zone |
| --- | --- | --- |
| Python 3 | `python3 epoch.py` | Local |
| PHP | `php epoch.php` | PHP default |
| JavaScript (Node.js) | `node epoch.js` | Local |
| Java (JDK 11+) | `java Epoch.java` | UTC |
| C (Unix-like systems) | `cc epoch.c -o epoch && ./epoch` | Local |
| C# (.NET 10 SDK+) | `dotnet run --file epoch.cs` | UTC |
| Ruby | `ruby epoch.rb` | Local |
| Go | `go run epoch.go` | Local |
| R | `Rscript epoch.R` | GMT |
| Kotlin 2.3+ | `kotlinc -script epoch.kts` | UTC |
| Dart | `dart run epoch.dart` | Local |
| Linux (GNU date) and macOS | `sh epoch.sh` | Local |
| PowerShell | `pwsh -File epoch.ps1` | Local |
| Perl | `perl epoch.pl` | Local |

The [Perl example](epoch.pl) also adds ten calendar years to the current local date and parses December 1, 2020 at 11:50 AM in two formats. Both formats should produce the same timestamp. If needed, install the Perl modules with `cpan Date::Parse Time::Local`.

## Run a SQL example

Open the file in a connected SQL client or use the commands below. Replace `mydb` with an existing database name. The queries only read the clock and convert dates. They need no tables.

| Database | Command | Sample time zone |
| --- | --- | --- |
| PostgreSQL | `psql -d mydb -f postgresql.sql` | Session |
| MySQL | `mysql mydb -e "source mysql.sql"` | Session |
| SQL Server 2016+ | `sqlcmd -d mydb -i sqlserver.sql` | UTC |
| SQLite 3.38+ | `sqlite3 :memory: ".read sqlite.sql"` | UTC, then local |
