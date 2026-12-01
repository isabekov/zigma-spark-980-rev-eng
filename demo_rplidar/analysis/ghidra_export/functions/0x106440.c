
void FUN_00106440(int param_1,int param_2)

{
  ostream *poVar1;
  void *pvVar2;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  void *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  ceres_24f8a8((undefined4 *)(&local_24),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x17e6));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_24)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"DynamicCleaning::set_info_map(",0x1e);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x28)));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x2c)));
  std____ostream_insert_char_std__char_traits_char(poVar1,")[",2);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x30)));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  poVar1 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x34)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"]",1);
  ceres_24ff84((undefined4 *)(&local_24));
  local_34 = *(float *)(param_1 + 0x28);
  local_30 = *(float *)(param_1 + 0x2c);
  local_2c = *(float *)(param_1 + 0x30) + local_34;
  local_28 = local_30 - *(float *)(param_1 + 0x34);
  FUN_00106298((undefined4 *)(&local_24),(undefined4)(param_1),(int)(param_2),(float *)(&local_34),(float *)(&local_2c));
  pvVar2 = (void *)(*(void **)(param_1 + 0x38));
  *(void **)(param_1 + 0x38) = (void *)(local_24);
  *(undefined4 *)(param_1 + 0x3c) = local_20;
  *(undefined4 *)(param_1 + 0x40) = local_1c;
  local_24 = (void *)((void *)0x0);
  local_20 = 0;
  local_1c = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
    if (local_24 != (void *)0x0) {
      operator_delete(local_24);
    }
  }
  return;
}

