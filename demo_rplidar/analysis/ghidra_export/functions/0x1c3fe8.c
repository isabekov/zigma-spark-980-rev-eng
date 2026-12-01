
undefined4 FUN_001c3fe8(int param_1,int *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint in_fpscr;
  double in_d0;
  double dVar11;
  int local_44;
  undefined4 local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  int local_34;
  
  iVar5 = *param_2;
  if ((uint)(param_2[1] - iVar5) >> 3 == 0) {
    dVar11 = 0.0;
  }
  else {
    uVar7 = 0;
    do {
      puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 8));
      puVar10 = (undefined4 *)(*(undefined4 **)(param_1 + 4));
      local_3c = (undefined4 *)((undefined4 *)0x0);
      local_38 = (undefined4 *)((undefined4 *)0x0);
      uVar8 = (int)puVar3 - (int)puVar10;
      local_34 = 0;
      puVar2 = (undefined4 *)((undefined4 *)0x0);
      if ((int)uVar8 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar8 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar2 = (undefined4 *)(operator_new(uVar8));
        iVar5 = *param_2;
        puVar10 = (undefined4 *)(*(undefined4 **)(param_1 + 4));
        puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 8));
      }
      local_34 = (int)puVar2 + uVar8;
      local_38 = (undefined4 *)(puVar2);
      if (puVar10 != puVar3) {
        puVar6 = (undefined4 *)(puVar10);
        puVar9 = (undefined4 *)(puVar2);
        do {
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = *puVar6;
            puVar9[1] = puVar6[1];
          }
          puVar6 = (undefined4 *)(puVar6 + 2);
          puVar9 = (undefined4 *)(puVar9 + 2);
        } while (puVar6 != puVar3);
        local_38 = (undefined4 *)((undefined4 *)
                   ((int)puVar2 + ((int)puVar6 - (int)(puVar10 + 2) & 0xfffffff8U) + 8));
      }
      local_44 = *(int *)(iVar5 + uVar7 * 8);
      local_40 = *(undefined4 *)(iVar5 + uVar7 * 8 + 4);
      local_3c = (undefined4 *)(puVar2);
      bVar1 = FUN_001a3840((undefined4 *)(&local_3c),(int *)(&local_44));
      if (local_3c != (undefined4 *)0x0) {
        operator_delete(local_3c);
      }
      iVar5 = *param_2;
      if (!bVar1) {
        puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 8));
        puVar3 = (undefined4 *)((undefined4 *)(uVar7 * 8 + iVar5));
        if (puVar2 == *(undefined4 **)(param_1 + 0xc)) {
          FUN_00054170((undefined4 *)((undefined4 *)(param_1 + 4)),(undefined4 *)(puVar3),(undefined4)(iVar5),(undefined4)(puVar2));
          iVar5 = *param_2;
        }
        else {
          if (puVar2 != (undefined4 *)0x0) {
            uVar4 = puVar3[1];
            *puVar2 = *puVar3;
            puVar2[1] = uVar4;
          }
          *(undefined4 **)(param_1 + 8) = (undefined4 *)(puVar2 + 2);
        }
      }
      uVar7 = uVar7 + 1;
      uVar8 = param_2[1] - iVar5 >> 3;
    } while (uVar7 < uVar8);
    dVar11 = BITCAST(double, VCVT_U32_TO_F64(uVar8,(byte)(in_fpscr >> 0x16) & 3));
  }
  *(double *)(param_1 + 0x38) = *(double *)(param_1 + 0x38) + in_d0 * in_d0 * dVar11;
  return 0;
}

