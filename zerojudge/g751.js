d=new Date();
year.value=d.getFullYear();
month.value=d.getMonth()+1;
day.value=d.getDate();
cnt_seed();
seed.value=seeds.textContent;
for(i=0;i<1e6;i++){
  guess.value=Math.random().toString(36).slice(2,8);
  cnt();
  if(score.textContent==='100.00'){
    console.log(seed.value,guess.value);
    break;
  }
}