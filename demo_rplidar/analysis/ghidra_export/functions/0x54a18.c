
void FUN_00054a18(undefined4 param_1,int *param_2,int param_3,uint param_4,float *param_5,
                 int param_6)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  longlong lVar7;
  undefined1 *puVar8;
  int iVar9;
  int *local_54;
  int *local_50;
  int *local_4c;
  undefined1 auStack_48 [8];
  code *local_40;
  undefined1 *local_3c;
  int local_38 [2];
  code *local_30;
  undefined1 *local_2c;
  
  local_3c = (undefined1 *)(&LAB_0004fcd8_1);
  local_40 = (undefined1 *)(FUN_0004f690 + 1);
  local_2c = (undefined1 *)(&LAB_0004fccc_1);
  local_30 = (undefined1 *)(FUN_0004f6ac + 1);
  FUN_00096fc4((int)(*param_2),(uint)(param_3),(uint)(param_4),(uint)((int)*param_5),(uint)((int)param_5[1]),(int)((int)auStack_48),(int)((int)local_38),
               (int)(param_6));
  if (local_30 != (code *)0x0) {
    (*local_30)(local_38,local_38,3);
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(auStack_48,auStack_48,3);
  }
  piVar5 = (int *)((int *)0x0);
  iVar6 = *param_2;
  local_54 = (int *)((int *)0x0);
  local_50 = (int *)((int *)0x0);
  iVar2 = param_2[1] - iVar6;
  local_4c = (int *)((int *)0x0);
  local_38[0] = 0;
  piVar3 = (int *)(local_54);
  if (0 < iVar2) {
    do {
      bVar1 = *(byte *)(iVar6 + local_38[0]);
      if ((((bVar1 & 0x40) != 0) && ((bVar1 & 0x80) == 0)) && ((bVar1 & 0x2e) == 0)) {
        if (local_4c == piVar5) {
          FUN_00033a18((int *)((int *)&local_54),(undefined4 *)(local_38));
          iVar6 = *param_2;
          iVar2 = param_2[1] - iVar6;
          piVar5 = (int *)(local_50);
        }
        else {
          if (piVar5 != (int *)0x0) {
            *piVar5 = local_38[0];
          }
          local_50 = (int *)(piVar5 + 1);
          piVar5 = (int *)(local_50);
        }
      }
      local_38[0] = local_38[0] + 1;
      piVar3 = (int *)(local_54);
    } while (local_38[0] < iVar2);
  }
  while (piVar3 != piVar5) {
    while( true ) {
      piVar5 = (int *)(piVar5 + -1);
      iVar2 = *piVar5;
      iVar6 = *param_2;
      bVar1 = *(byte *)(iVar6 + iVar2);
      local_50 = (int *)(piVar5);
      if ((((bVar1 & 0x40) == 0) || ((bVar1 & 0x80) != 0)) || ((bVar1 & 0x2e) != 0)) break;
      local_3c = (undefined1 *)(&LAB_0004f6c8_1);
      local_30 = (undefined1 *)(FUN_0004f700 + 1);
      local_2c = (undefined1 *)(&LAB_0004f6f4_1);
      local_40 = (undefined1 *)(FUN_0004f6d8 + 1);
      lVar7 = __aeabi_idivmod(iVar2,param_3);
      puVar8 = (undefined1 *)(auStack_48);
      piVar5 = (int *)(local_38);
      iVar9 = param_6;
      uVar4 = __aeabi_idiv(iVar2,param_3);
      FUN_00096fc4((int)(iVar6),(uint)(param_3),(uint)(param_4),(uint)((uint)((ulonglong)lVar7 >> 0x20)),(uint)(uVar4),(int)((int)puVar8),
                   (int)((int)piVar5),(int)(iVar9));
      if (local_30 != (code *)0x0) {
        (*local_30)(local_38,local_38,3);
      }
      if (local_40 != (code *)0x0) {
        (*local_40)(auStack_48,auStack_48,3);
      }
      piVar3 = (int *)(local_54);
      piVar5 = (int *)(local_50);
      if (local_54 == local_50) goto LAB_00054b68;
    }
  }
LAB_00054b68:
  if (piVar3 != (int *)0x0) {
    operator_delete(piVar3);
  }
  return;
}

