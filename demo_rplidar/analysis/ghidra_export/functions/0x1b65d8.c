
int FUN_001b65d8(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int unaff_r8;
  double dVar5;
  uint local_90;
  uint local_8c;
  uint local_88;
  void *local_84;
  uint *local_80;
  uint *local_7c;
  void *local_78;
  uint *local_74;
  uint *local_70;
  undefined4 auStack_6c [3];
  int local_60 [11];
  
  if (*(code **)(*param_1 + 0xc) == FUN_001a4414 + 1) {
    puVar4 = (uint *)((uint *)param_1[1]);
  }
  else {
    puVar4 = (uint *)((uint *)(**(code **)(*param_1 + 0xc))());
  }
  local_84 = (void *)((void *)0x0);
  local_80 = (uint *)((uint *)0x0);
  local_7c = (uint *)((uint *)0x0);
  local_78 = (void *)((void *)0x0);
  local_74 = (uint *)((uint *)0x0);
  local_70 = (uint *)((uint *)0x0);
  FUN_001a9028((undefined4 *)(auStack_6c));
  local_90 = 0;
  if (*puVar4 != 0) {
    do {
      iVar2 = (**(code **)(*param_1 + 0x20))(param_1,local_90,auStack_6c);
      if (iVar2 != 1) goto LAB_001b66f4;
      FUN_001a46d0((int)((int)local_60),(undefined4 *)(&local_88));
      if (1 < puVar4[1]) {
        unaff_r8 = 1;
      }
      dVar5 = *(double *)(local_60[0] + local_88 * 8);
      local_8c = 0;
      uVar1 = 1;
      if (puVar4[1] < 2) {
LAB_001b6716:
        if (local_80 == local_7c) {
          FUN_000fac28((int *)((int *)&local_84),(undefined4 *)(&local_90));
        }
        else {
          if (local_80 != (uint *)0x0) {
            *local_80 = local_90;
          }
          local_80 = (uint *)(local_80 + 1);
        }
        if (local_74 == local_70) {
          FUN_000fac28((int *)((int *)&local_78),(undefined4 *)(&local_8c));
        }
        else {
          if (local_74 != (uint *)0x0) {
            *local_74 = local_8c;
          }
          local_74 = (uint *)(local_74 + 1);
        }
      }
      else {
        do {
          while (uVar3 = uVar1, FUN_001aa030((int)((int)local_60),(uint)(uVar3),(uint *)(&local_88)),
                ABS(*(double *)(local_60[0] + local_88 * 8) - dVar5) < 1e-05) {
            unaff_r8 = 0;
LAB_001b665a:
            uVar1 = uVar3 + 1;
            if (puVar4[1] <= uVar3 + 1) goto LAB_001b66d4;
          }
          FUN_001aa030((int)((int)local_60),(uint)(uVar3),(uint *)(&local_88));
          if (*(double *)(local_60[0] + local_88 * 8) <= dVar5) goto LAB_001b665a;
          unaff_r8 = 1;
          FUN_001aa030((int)((int)local_60),(uint)(uVar3),(uint *)(&local_88));
          dVar5 = *(double *)(local_60[0] + local_88 * 8);
          uVar1 = uVar3 + 1;
          local_8c = uVar3;
        } while (uVar3 + 1 < puVar4[1]);
LAB_001b66d4:
        if (unaff_r8 != 0) goto LAB_001b6716;
      }
      local_90 = local_90 + 1;
    } while (local_90 < *puVar4);
  }
  iVar2 = FUN_001b5fac((int *)(param_1),(int *)((int *)&local_84),(int *)((int *)&local_78),(int *)(param_2));
LAB_001b66f4:
  FUN_001a6704((undefined4 *)(auStack_6c));
  if (local_78 != (void *)0x0) {
    operator_delete(local_78);
  }
  if (local_84 != (void *)0x0) {
    operator_delete(local_84);
  }
  return iVar2;
}

