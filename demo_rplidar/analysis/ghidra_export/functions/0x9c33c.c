
void FUN_0009c33c(float param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  char *param0;
  ostream *poVar2;
  uint param1;
  undefined4 auStack_28 [3];
  
  sVar1 = strlen(param_3);
  param1 = sVar1 * 2 + 0x56;
  param0 = (char *)(operator_new_26d738(param1));
  snprintf(param0,param1,"sed -i \'s/^\texport %s=.*$/\texport %s=%f/\' %s",param_3,param_3,
           (double)param_1,"/root/etc/init.d/S51hoslam");
  ceres_24f8a8((undefined4 *)(auStack_28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/config_partition.cc"),(undefined4)(0x7e))
  ;
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  sVar1 = strlen(param0);
  std____ostream_insert_char_std__char_traits_char(poVar2,param0,sVar1);
  ceres_24ff84((undefined4 *)(auStack_28));
  system(param0);
  operator_delete_f71457(param0);
  return;
}

