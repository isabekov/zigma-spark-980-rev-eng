
void * FUN_000321e4(undefined4 param_1,int *param_2,char *param_3)

{
  ostream *this_;
  void *pvVar1;
  ulong local_14;
  
  glog_252502((undefined4 *)(&local_14),(char *)(param_3));
  std__ostream___M_insert_unsigned_long(local_14);
  this_ = (ostream *)((ostream *)glog_252584((undefined4 *)(&local_14)));
  std__ostream__operator(this_,*param_2);
  pvVar1 = (void *)(glog_2525b0((undefined4 *)(&local_14)));
  glog_252558((int *)((int *)&local_14));
  return (void *)(pvVar1);
}

