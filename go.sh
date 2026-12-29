set -e

cd /home/yorisou/Yorisou_record
./count_oj_stats
./gen_chart_cpp
cat Z_pack/chart.md Z_pack/z_txt0 summary.md > README.md

git add .
git commit -m "Ciallo～(∠・ω< )⌒★"
git push

echo done
