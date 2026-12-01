
undefined4 *
FUN_001b3434(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 *__s;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint local_24;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  local_24 = 0;
  FUN_001ab300((uint *)(param_1 + 2),(uint)(param_3),(uint *)(&local_24));
  local_24 = 0;
  FUN_001ab300((uint *)(param_1 + 10),(uint)(param_5[1] - *param_5 >> 2),(uint *)(&local_24));
  uVar7 = param_1[1];
  uVar9 = uVar7;
  if (uVar7 < 5) {
    uVar9 = 5;
  }
  param_1[0x12] = uVar7;
  param_1[0x13] = uVar9;
  if (uVar7 < 6) {
    __s = (undefined4 *)(param_1 + 0x14);
    puVar5 = (undefined4 *)((undefined4 *)((int)__s + uVar7));
    param_1[0x16] = __s;
    if (__s != puVar5) {
LAB_001b348c:
      memset(__s,0,(int)puVar5 - (int)__s);
      goto LAB_001b3498;
    }
    param_1[0x17] = uVar7;
    param_1[0x18] = uVar9;
  }
  else {
    __s = (undefined4 *)(operator_new_26d738(uVar7));
    uVar7 = param_1[1];
    param_1[0x16] = __s;
    puVar5 = (undefined4 *)((undefined4 *)(param_1[0x12] + (int)__s));
    uVar9 = uVar7;
    if (uVar7 < 5) {
      uVar9 = 5;
    }
    if (__s != puVar5) goto LAB_001b348c;
LAB_001b3498:
    param_1[0x17] = uVar7;
    param_1[0x18] = uVar9;
    if (5 < uVar7) {
      if (0x1ffffffe < uVar7) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      pvVar2 = (void *)(operator_new_26d738(uVar7 << 2));
      uVar7 = param_1[1];
      param_1[0x1e] = pvVar2;
      goto LAB_001b34a6;
    }
  }
  param_1[0x1e] = param_1 + 0x19;
LAB_001b34a6:
  if (uVar7 != 0) {
    iVar1 = *param_5;
    uVar11 = 0;
    uVar8 = param_5[1] - iVar1 >> 2;
    uVar9 = 0;
    do {
      uVar10 = uVar9;
      if (uVar9 < uVar8) {
        iVar3 = *(int *)(param_4 + 0x1c);
        piVar6 = (int *)((int *)(iVar1 + uVar9 * 4));
        do {
          if (*(int *)(iVar3 + uVar11 * 4) == *piVar6) {
            iVar4 = param_1[0x1e];
            uVar10 = uVar10 + 1;
            *(undefined1 *)(param_1[0x16] + uVar11) = 1;
            *(uint *)(iVar4 + uVar11 * 4) = uVar9;
          }
          uVar9 = uVar9 + 1;
          piVar6 = (int *)(piVar6 + 1);
        } while (uVar9 != uVar8);
        uVar7 = param_1[1];
      }
      uVar11 = uVar11 + 1;
      uVar9 = uVar10;
    } while (uVar11 < uVar7);
  }
  return (undefined4 *)(param_1);
}

