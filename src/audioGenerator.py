import csv
import subprocess
import os

LANG_CODES = {
    0: "en",
    1: "de",
    2: "es",
    3: "fr"
}

OUTPUT_DIR = "audio"

if not os.path.exists(OUTPUT_DIR):
    os.makedirs(OUTPUT_DIR)

with open("translations.csv", newline='', encoding="utf-8") as file:
    reader = csv.reader(file)
    next(reader)  # skip header

    for row in reader:
        word_id = int(row[0])

        for lang_id in range(4):
            word = row[lang_id + 1]
            lang = LANG_CODES[lang_id]

            filename = f"{OUTPUT_DIR}/{word_id:04d}_{lang_id}.wav"

            cmd = [
                "espeak",
                "-v", lang,
                "-s", "140",
                "-w", filename,
                word
            ]

            subprocess.run(cmd)

print("All audio files generated.")