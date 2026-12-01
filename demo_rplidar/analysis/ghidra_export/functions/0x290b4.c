
/* WARNING: Removing unreachable block (ram,0x000291b0) */

void FUN_000290b4(undefined4 *param_1,int *param_2,int *param_3)

{
  ostream *poVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 local_40 [2];
  code *local_38;
  undefined1 *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  code *local_28;
  undefined1 *local_24;
  
  iVar6 = *param_2;
  iVar5 = *param_3;
  ceres_24f8a8((undefined4 *)(&local_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x147f)
              );
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_30)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"laser_bump_handler(",0x13);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,iVar6));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,iVar5));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(&local_30));
  local_40[0] = *param_1;
  iVar4 = *(int *)param_1[1];
  local_34 = (undefined1 *)(&LAB_00026390_1);
  local_38 = (undefined1 *)(FUN_000263b0 + 1);
  local_28 = (undefined1 *)((code *)pthread_mutex_lock((pthread_mutex_t *)(iVar4 + 0x48)));
  if (local_28 != (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error((int)local_28);
  }
  *(int *)(iVar4 + 0x18) = iVar6;
  *(int *)(iVar4 + 0x1c) = iVar5;
  if (local_38 == (code *)0x0) {
    puVar7 = (undefined1 *)(local_24);
  }
  else {
    (*local_38)(&local_30,local_40,2);
    puVar7 = (undefined1 *)(local_34);
  }
  uVar2 = *(undefined4 *)(iVar4 + 0x20);
  uVar3 = *(undefined4 *)(iVar4 + 0x24);
  *(undefined4 *)(iVar4 + 0x20) = local_30;
  *(undefined4 *)(iVar4 + 0x24) = uStack_2c;
  local_28 = (undefined1 *)(*(code **)(iVar4 + 0x28));
  local_24 = (undefined1 *)(*(undefined1 **)(iVar4 + 0x2c));
  *(code **)(iVar4 + 0x28) = (undefined1 *)(local_38);
  *(undefined1 **)(iVar4 + 0x2c) = (undefined1 *)(puVar7);
  local_30 = uVar2;
  uStack_2c = uVar3;
  if (local_28 != (code *)0x0) {
    (*local_28)(&local_30,&local_30,3);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(iVar4 + 0x48));
  if (local_38 != (code *)0x0) {
    (*local_38)(local_40,local_40,3);
  }
  return;
}

