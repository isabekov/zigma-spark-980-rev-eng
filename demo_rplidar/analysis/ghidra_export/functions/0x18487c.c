
void FUN_0018487c(int param_1,undefined4 *******param_2,int *param_3,int *param_4,int *param_5,
                 int param_6)

{
  void *pvVar1;
  void *pvVar2;
  void *local_ec;
  void *local_e8;
  undefined4 local_e4;
  void *local_e0;
  void *local_dc;
  undefined4 local_d8;
  void *local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  int aiStack_c8 [3];
  uint auStack_bc [11];
  uint *local_90;
  undefined4 *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  void *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  void *local_74;
  void *local_70;
  undefined4 local_6c;
  void *local_68;
  void *local_64;
  undefined4 local_60;
  void *local_5c;
  void *local_58;
  undefined4 local_54;
  void *local_50;
  void *local_4c;
  undefined4 local_48;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  void *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  
  local_ec = (void *)((void *)0x0);
  local_e8 = (void *)((void *)0x0);
  local_e4 = 0;
  local_e0 = (void *)((void *)0x0);
  local_dc = (void *)((void *)0x0);
  local_d8 = 0;
  local_d4 = (void *)((void *)0x0);
  local_d0 = 0;
  local_cc = 0;
  FUN_001846e4((undefined4)(param_1),(int *)(param_4),(int *)(param_5),(int)(param_6));
  auStack_bc[1] = 0x42ff0000;
  local_90 = (uint *)(auStack_bc + 3);
  local_8c = (undefined4 *)(&local_88);
  local_38 = (undefined4 *)(&local_40);
  local_84 = 0;
  local_88 = 0;
  auStack_bc[4] = 0;
  auStack_bc[3] = 0;
  auStack_bc[2] = 0;
  auStack_bc[9] = 0;
  auStack_bc[8] = 0;
  auStack_bc[7] = 0;
  auStack_bc[5] = 0;
  auStack_bc[6] = 0;
  auStack_bc[10] = 0;
  local_80 = (void *)((void *)0x0);
  local_7c = 0;
  local_78 = 0;
  local_74 = (void *)((void *)0x0);
  local_70 = (void *)((void *)0x0);
  local_6c = 0;
  local_68 = (void *)((void *)0x0);
  local_64 = (void *)((void *)0x0);
  local_60 = 0;
  local_5c = (void *)((void *)0x0);
  local_58 = (void *)((void *)0x0);
  local_54 = 0;
  local_50 = (void *)((void *)0x0);
  local_4c = (void *)((void *)0x0);
  local_48 = 0;
  local_40 = 0;
  local_30 = 0;
  local_3c = (void *)((void *)0x0);
  local_34 = (undefined4 *)(local_38);
  FUN_0017f248((undefined4 *)(aiStack_c8),(int *)(param_3));
  FUN_0018b08c((uint *)(auStack_bc),(undefined4 *******)(param_2),(int *)(aiStack_c8),(int *)(param_4),(int *)(param_5),(int)(param_6));
  FUN_0017ef60((int *)(aiStack_c8));
  FUN_0018950c((int)((int)auStack_bc),(int *)((int *)&local_ec));
  FUN_00189564((int)((int)auStack_bc),(int *)((int *)&local_e0));
  FUN_00189338((int)((int)auStack_bc),(int *)((int *)&local_d4));
  if (((uint)((int)local_e8 - (int)local_ec) >> 4 == 0) &&
     ((uint)((int)local_dc - (int)local_e0) >> 4 == 0)) {
    FUN_001895bc((int)((int)auStack_bc),(int *)((int *)&local_ec));
    FUN_00189614((int)((int)auStack_bc),(int *)((int *)&local_e0));
  }
  FUN_0017f358((int *)((int *)(param_1 + 0x16c)),(int *)((int *)&local_d4));
  FUN_0017f418((int *)((int *)(param_1 + 0x160)),(int *)((int *)&local_e0));
  FUN_0017f418((int *)((int *)(param_1 + 0x154)),(int *)((int *)&local_ec));
  FUN_0014a574((undefined4)(auStack_44),(void *)(local_3c));
  pvVar2 = (void *)(local_4c);
  pvVar1 = (void *)(local_50);
  if (local_50 != local_4c) {
    do {
      if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar1 + 4));
      }
      pvVar1 = (void *)((void *)((int)pvVar1 + 0x10));
    } while (pvVar2 != pvVar1);
    pvVar2 = (void *)(local_50);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)(local_58);
  pvVar1 = (void *)(local_5c);
  if (local_5c != local_58) {
    do {
      if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar1 + 4));
      }
      pvVar1 = (void *)((void *)((int)pvVar1 + 0x10));
    } while (pvVar2 != pvVar1);
    pvVar2 = (void *)(local_5c);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)(local_64);
  pvVar1 = (void *)(local_68);
  if (local_68 != local_64) {
    do {
      if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar1 + 4));
      }
      pvVar1 = (void *)((void *)((int)pvVar1 + 0x10));
    } while (pvVar2 != pvVar1);
    pvVar2 = (void *)(local_68);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)(local_70);
  pvVar1 = (void *)(local_74);
  if (local_74 != local_70) {
    do {
      if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar1 + 4));
      }
      pvVar1 = (void *)((void *)((int)pvVar1 + 0x10));
    } while (pvVar2 != pvVar1);
    pvVar2 = (void *)(local_74);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  if (local_80 != (void *)0x0) {
    operator_delete(local_80);
  }
  FUN_00050150((int)((int)(auStack_bc + 1)));
  if (local_d4 != (void *)0x0) {
    operator_delete(local_d4);
  }
  pvVar2 = (void *)(local_dc);
  pvVar1 = (void *)(local_e0);
  if (local_e0 != local_dc) {
    do {
      if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar1 + 4));
      }
      pvVar1 = (void *)((void *)((int)pvVar1 + 0x10));
    } while (pvVar2 != pvVar1);
    pvVar2 = (void *)(local_e0);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)(local_e8);
  pvVar1 = (void *)(local_ec);
  if (local_ec != local_e8) {
    do {
      if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar1 + 4));
      }
      pvVar1 = (void *)((void *)((int)pvVar1 + 0x10));
    } while (pvVar2 != pvVar1);
    pvVar2 = (void *)(local_ec);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  return;
}

