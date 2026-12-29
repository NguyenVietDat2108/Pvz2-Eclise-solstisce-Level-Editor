// libPVZ2 0xc59504: old libc++ pointer sort. Lawn has <=45
// groups, so median-of-five (>=1000 entries) is unreachable.
// Strict comparator (0x871234) has no tie-break; preserve native
// median/partition swaps and the 30-element insertion threshold.
export function nativeRangedSort(values,less){
 const a=values,swap=(i,j)=>{const t=a[i];a[i]=a[j];a[j]=t;};
 function sort3(i,j,k){
  if(!less(a[j],a[i])){
   if(!less(a[k],a[j]))return 0;
   swap(j,k);
   if(less(a[j],a[i])){swap(i,j);return 2;}
   return 1;
  }
  if(less(a[k],a[j])){swap(i,k);return 1;}
  swap(i,j);
  if(less(a[k],a[j])){swap(j,k);return 2;}
  return 1;
 }
 function insertion(l,r,limit=Infinity){
  if(r-l<2)return true;
  if(r-l===2){if(less(a[l+1],a[l]))swap(l,l+1);return true;}
  sort3(l,l+1,l+2);
  let moved=0;
  for(let i=l+3;i<r;i++){
   if(!less(a[i],a[i-1]))continue;
   const value=a[i];let j=i;
   do{a[j]=a[j-1];j--;}while(j>l&&less(value,a[j-1]));
   a[j]=value;
   if(++moved===limit)return i+1===r;
  }
  return true;
 }
 function sort(l,r){
  while(r-l>30){
   let m=l+Math.floor((r-l)/2),j=r-1,i=l+1;
   let swaps=sort3(l,m,j);
   if(!less(a[l],a[m])){
    // c59620: find the first element strictly smaller than pivot
    // scanning backwards; no smaller element takes equal-prefix path.
    do{j--;}while(j!==l&&!less(a[j],a[m]));
    if(j===l){
     j=r-1;i=l+1;
     if(!less(a[l],a[j])){
      while(i!==j&&!less(a[l],a[i]))i++;
      if(i===j)return;
      swap(i,j);i++;
     }
     while(i<j){
      while(!less(a[l],a[i]))i++;
      do{j--;}while(less(a[l],a[j]));
      if(i>=j)break;
      swap(i,j);i++;
     }
     l=i;continue;
    }
    swap(l,j);swaps++;
   }
   if(i<j){
    while(true){
     while(less(a[i],a[m]))i++;
     do{j--;}while(!less(a[j],a[m]));
     if(i>j)break;
     swap(i,j);swaps++;
     if(m===i)m=j;
     i++;
    }
   }
   if(i!==m&&less(a[m],a[i])){swap(i,m);swaps++;}
   if(swaps===0){
    const left=insertion(l,i,8),right=insertion(i+1,r,8);
    if(right){if(left)return;r=i;continue;}
    if(left){l=i+1;continue;}
   }
   // c59750 compares pointer spans, recurses smaller side.
   if(i-l<r-i){sort(l,i);l=i+1;}
   else{sort(i+1,r);r=i;}
  }
  insertion(l,r);
 }
 sort(0,a.length);return a;
}
