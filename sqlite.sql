SELECT unixepoch() AS epoch_seconds;
SELECT datetime(1800000000, 'unixepoch') AS sample_utc;
SELECT datetime(1800000000, 'unixepoch', 'localtime') AS sample_local;
