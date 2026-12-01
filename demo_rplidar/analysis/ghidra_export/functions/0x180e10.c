
void FUN_00180e10(int param_1,undefined4 *******param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_c4;
  int local_c0;
  void *local_bc;
  undefined4 *local_b8;
  undefined4 *local_b4;
  void *local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  undefined4 local_a4;
  int local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 auStack_60 [15];
  
  local_70 = (undefined4 *)(&local_90);
  local_6c = (undefined4 *)(&local_68);
  local_64 = 0;
  local_68 = 0;
  local_8c = 0;
  local_90 = 0;
  local_94 = 0;
  local_78 = 0;
  local_7c = 0;
  local_80 = 0;
  local_88 = 0;
  local_84 = 0;
  local_74 = 0;
  local_bc = (void *)((void *)0x0);
  local_b8 = (undefined4 *)((undefined4 *)0x0);
  local_b4 = (undefined4 *)((undefined4 *)0x0);
  local_b0 = (void *)((void *)0x0);
  local_ac = (undefined4 *)((undefined4 *)0x0);
  local_a8 = (undefined4 *)((undefined4 *)0x0);
  local_98 = 0x42ff0000;
  FUN_0017d8b8((undefined4)(param_1),(undefined4 *)(&local_98),(undefined4)(param_2[3]),(uint)((uint)param_2[2]),(byte)(0));
  FUN_000ad5cc((undefined4 *)(auStack_60),(undefined4 *******)(param_2));
  FUN_0017da6c((undefined4)(param_1),(undefined4 *)(auStack_60),(char *)((char *)0x1),(uint)(0),(byte)(1));
  iVar5 = *(int *)(param_1 + 0x70);
  local_c4 = 0;
  local_c0 = 0;
  if (0 < iVar5) {
    iVar6 = *(int *)(param_1 + 0x74);
    iVar7 = 0;
    do {
      if (0 < iVar6) {
        iVar5 = 0;
LAB_00180ea6:
        do {
          local_c4 = iVar5;
          local_c0 = iVar7;
          uVar3 = FUN_0017d390((int)(param_1),(int)((int)auStack_60),(int *)(&local_c4),(int)(1));
          if (uVar3 == 0x7f) {
            cVar1 = FUN_0017d750((int)(param_1),(int)((int)auStack_60),(int *)(&local_c4));
            if (cVar1 == '\x02') {
              local_a4 = 1;
              local_a0 = local_c4;
              local_9c = local_c0;
              if (local_ac == local_a8) {
                FUN_00180d3c((undefined4 *)(&local_b0),(undefined4 *)(&local_a4));
              }
              else {
                if (local_ac != (undefined4 *)0x0) {
                  *local_ac = 1;
                  local_ac[1] = local_c4;
                  local_ac[2] = local_c0;
                }
                local_ac = (undefined4 *)(local_ac + 3);
              }
              FUN_0017d188((int)(param_1),(int)((int)&local_98),(int *)(&local_c4),(uint)(0x81),(char)('\x01'));
            }
            else if (('\x05' < cVar1) ||
                    ((cVar1 == '\x04' &&
                     (bVar2 = FUN_0017d508((int)(param_1),(int)((int)auStack_60),(int *)(&local_c4)), bVar2 != 0)))) {
              local_a4 = 0;
              local_a0 = local_c4;
              local_9c = local_c0;
              if (local_b8 == local_b4) {
                FUN_00180d3c((undefined4 *)(&local_bc),(undefined4 *)(&local_a4));
              }
              else {
                if (local_b8 != (undefined4 *)0x0) {
                  *local_b8 = 0;
                  local_b8[1] = local_c4;
                  local_b8[2] = local_c0;
                }
                local_b8 = (undefined4 *)(local_b8 + 3);
              }
              FUN_0017d188((int)(param_1),(int)((int)&local_98),(int *)(&local_c4),(uint)(0xfe),(char)('\x01'));
              iVar6 = *(int *)(param_1 + 0x74);
              iVar5 = iVar5 + 1;
              if (iVar6 <= iVar5) break;
              goto LAB_00180ea6;
            }
          }
          iVar6 = *(int *)(param_1 + 0x74);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar6);
        iVar5 = *(int *)(param_1 + 0x70);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar5);
  }
  pvVar4 = (void *)((void *)*param_3);
  *param_3 = local_bc;
  param_3[1] = local_b8;
  param_3[2] = local_b4;
  local_bc = (void *)((void *)0x0);
  local_b8 = (undefined4 *)((undefined4 *)0x0);
  local_b4 = (undefined4 *)((undefined4 *)0x0);
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  pvVar4 = (void *)((void *)*param_4);
  *param_4 = local_b0;
  param_4[1] = local_ac;
  param_4[2] = local_a8;
  local_b0 = (void *)((void *)0x0);
  local_ac = (undefined4 *)((undefined4 *)0x0);
  local_a8 = (undefined4 *)((undefined4 *)0x0);
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  FUN_00050150((int)((int)auStack_60));
  if (local_b0 != (void *)0x0) {
    operator_delete(local_b0);
  }
  if (local_bc != (void *)0x0) {
    operator_delete(local_bc);
  }
  FUN_00050150((int)((int)&local_98));
  return;
}

