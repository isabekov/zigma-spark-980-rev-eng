
float FUN_00102cf8(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *unaff_r8;
  undefined4 *puVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined4 extraout_s1;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined1 **local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar6 = *param_1;
  iVar7 = param_1[1];
  bVar10 = iVar6 != iVar7;
  if (bVar10) {
    unaff_r8 = (undefined4 *)((undefined4 *)0x0);
  }
  local_48 = (undefined4 *)((undefined4 *)0x0);
  local_44 = (undefined4 *)((undefined4 *)0x0);
  if (bVar10) {
    iVar6 = iVar6 + 0x18;
  }
  local_40 = (undefined4 *)((undefined4 *)0x0);
  if (bVar10) {
    puVar8 = (undefined4 *)(unaff_r8);
    do {
      while (puVar8 == unaff_r8) {
        iVar3 = (int)puVar8 - (int)local_48;
        uVar2 = iVar3 >> 3;
        if (uVar2 == 0) {
          uVar2 = 8;
LAB_00102d62:
          puVar1 = (undefined4 *)(operator_new(uVar2));
          puVar9 = (undefined4 *)((undefined4 *)(uVar2 + (int)puVar1));
          unaff_r8 = (undefined4 *)(puVar1 + 2);
          iVar3 = (int)local_44 - (int)local_48;
          puVar8 = (undefined4 *)(local_44);
        }
        else {
          if ((CARRY4(uVar2,uVar2)) || (0x1fffffff < uVar2 * 2)) {
            uVar2 = 0xfffffff8;
            goto LAB_00102d62;
          }
          unaff_r8 = (undefined4 *)((undefined4 *)&DAT_00000008);
          puVar9 = (undefined4 *)((undefined4 *)0x0);
          puVar1 = (undefined4 *)((undefined4 *)0x0);
          if (uVar2 * 2 != 0) {
            uVar2 = uVar2 << 4;
            goto LAB_00102d62;
          }
        }
        puVar4 = (undefined4 *)((undefined4 *)((int)puVar1 + iVar3));
        uVar11 = *(undefined4 *)(iVar6 + -0x14);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *(undefined4 *)(iVar6 + -0x18);
          puVar4[1] = uVar11;
        }
        if (puVar8 != local_48) {
          puVar4 = (undefined4 *)(puVar1);
          puVar5 = (undefined4 *)(local_48);
          do {
            if (puVar4 != (undefined4 *)0x0) {
              *puVar4 = *puVar5;
              puVar4[1] = puVar5[1];
            }
            puVar5 = (undefined4 *)(puVar5 + 2);
            puVar4 = (undefined4 *)(puVar4 + 2);
          } while (puVar5 != puVar8);
          unaff_r8 = (undefined4 *)((undefined4 *)
                     (((int)puVar5 - (int)(local_48 + 2) & 0xfffffff8U) + 0x10 + (int)puVar1));
        }
        if (local_48 != (undefined4 *)0x0) {
          operator_delete(local_48);
        }
        iVar3 = iVar6 + -0x10;
        iVar6 = iVar6 + 8;
        puVar8 = (undefined4 *)(puVar9);
        local_48 = (undefined4 *)(puVar1);
        local_44 = (undefined4 *)(unaff_r8);
        local_40 = (undefined4 *)(puVar9);
        if (iVar7 == iVar3) goto LAB_00102dd0;
      }
      HintPreloadData(iVar6);
      uVar11 = *(undefined4 *)(iVar6 + -0x14);
      if (unaff_r8 != (undefined4 *)0x0) {
        *unaff_r8 = *(undefined4 *)(iVar6 + -0x18);
        unaff_r8[1] = uVar11;
      }
      iVar3 = iVar6 + -0x10;
      unaff_r8 = (undefined4 *)(unaff_r8 + 2);
      iVar6 = iVar6 + 8;
      local_44 = (undefined4 *)(unaff_r8);
    } while (iVar7 != iVar3);
  }
LAB_00102dd0:
  local_38 = 0x8003000d;
  local_30 = 0;
  local_2c = 0;
  local_3c = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
  local_34 = (undefined1 *)((undefined1 *)&local_48);
  uVar11 = opencv_35c1c8((undefined4 *)(&local_3c),(undefined4)(0));
  if (local_48 != (undefined4 *)0x0) {
    operator_delete(local_48);
  }
  return (float)BITCAST(double, CONCAT44(extraout_s1,uVar11));
}

