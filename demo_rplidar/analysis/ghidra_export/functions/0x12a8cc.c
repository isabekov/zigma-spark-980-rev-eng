
void FUN_0012a8cc(int param_1,uint *param_2,uint *param_3,uint *param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  uint local_a4;
  uint local_a0;
  int local_9c;
  int local_98;
  undefined4 ******ppppppuStack_90;
  int local_8c;
  undefined4 local_80;
  int *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_68;
  undefined1 *local_64;
  undefined1 auStack_60 [8];
  uint local_58;
  uint local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_30;
  undefined1 *local_2c;
  undefined1 auStack_28 [12];
  
  local_58 = *param_3;
  local_54 = param_3[2];
  local_50 = (param_3[1] - local_58) + 1;
  local_4c = (param_3[3] - local_54) + 1;
  opencv_2846dc((uint *)((uint *)&ppppppuStack_90),(uint *)(param_2),(int *)((int *)&local_58));
  local_a4 = *param_3;
  local_a0 = param_3[2];
  local_9c = (param_3[1] - local_a4) + 1;
  local_98 = (param_3[3] - local_a0) + 1;
  opencv_2846dc((uint *)(&local_58),(uint *)(param_4),(int *)((int *)&local_a4));
  opencv_2829f4((undefined4 *)(&local_a4),(undefined4)(&local_58));
  opencv_29c588((undefined4)(extraout_s0),(undefined4)(extraout_s1),(undefined4 *******)(&ppppppuStack_90),(int *)((int *)&local_a4));
  uVar7 = param_3[2];
  uVar2 = param_3[3];
  if ((int)uVar7 < (int)uVar2) {
    uVar3 = param_3[1];
    do {
      uVar5 = *param_3;
      if ((int)uVar5 < (int)uVar3) {
        do {
          while (*(char *)(**(int **)(param_1 + 0x2c) * uVar7 + *(int *)(param_1 + 0x10) + uVar5) ==
                 '\x01') {
            iVar6 = param_4[4] + uVar5;
            uVar5 = uVar5 + 1;
            *(undefined1 *)(iVar6 + *(int *)param_4[0xb] * uVar7) = 0;
            uVar3 = param_3[1];
            if ((int)uVar3 <= (int)uVar5) goto LAB_0012a98c;
          }
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < (int)uVar3);
LAB_0012a98c:
        uVar2 = param_3[3];
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < (int)uVar2);
    uVar7 = param_3[2];
    if ((int)uVar7 < (int)uVar2) {
      do {
        uVar5 = *param_3;
        if ((int)uVar5 < (int)uVar3) {
          do {
            iVar6 = *(int *)param_4[0xb] * uVar7 + uVar5;
            uVar5 = uVar5 + 1;
            if (0x78 < *(byte *)(param_4[4] + iVar6)) {
              *(undefined1 *)(param_4[4] + iVar6) = 0xff;
              uVar3 = param_3[1];
            }
          } while ((int)uVar5 < (int)uVar3);
          uVar2 = param_3[3];
        }
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < (int)uVar2);
    }
  }
  if (local_44 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_44);
      iVar6 = *local_44;
      bVar1 = (bool)hasExclusiveAccess(local_44);
    } while (!bVar1);
    *local_44 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      opencv_28289c((int)((int)&local_58));
    }
  }
  iVar6 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_48 = 0;
  if (0 < (int)local_54) {
    puVar4 = (undefined4 *)((undefined4 *)(local_30 + -4));
    do {
      puVar4 = (undefined4 *)(puVar4 + 1);
      *puVar4 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)local_54);
  }
  local_44 = (int *)((int *)0x0);
  if (local_2c != auStack_28) {
    opencv_27f94c((int)((int)local_2c));
  }
  if (local_7c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_7c);
      iVar6 = *local_7c;
      bVar1 = (bool)hasExclusiveAccess(local_7c);
    } while (!bVar1);
    *local_7c = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      opencv_28289c((int)((int)&ppppppuStack_90));
    }
  }
  iVar6 = 0;
  local_70 = 0;
  local_74 = 0;
  local_78 = 0;
  local_80 = 0;
  if (0 < local_8c) {
    puVar4 = (undefined4 *)((undefined4 *)(local_68 + -4));
    do {
      puVar4 = (undefined4 *)(puVar4 + 1);
      *puVar4 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_8c);
  }
  local_7c = (int *)((int *)0x0);
  if (local_64 != auStack_60) {
    opencv_27f94c((int)((int)local_64));
  }
  return;
}

