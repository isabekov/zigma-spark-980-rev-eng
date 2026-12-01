/* REVIEW(float-cast): pcode has 4 int->float and 0 float->int reinterpret casts; rewrote 6 and 0 */

undefined4 * FUN_00182518(float param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  uint in_fpscr;
  uint uVar17;
  double dVar18;
  double __y;
  float fVar19;
  float fVar20;
  undefined4 local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int local_60;
  int *local_5c;
  int *local_58;
  int local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  void *local_44;
  undefined4 *local_40;
  
  piVar10 = (int *)((int *)param_3[1]);
  piVar7 = (int *)((int *)*param_3);
  iVar15 = (int)piVar10 - (int)piVar7;
  uVar13 = iVar15 >> 3;
  if (uVar13 < 3) {
    FUN_000bdfb4((undefined4 *)(param_2),(int *)(param_3));
    return (undefined4 *)(param_2);
  }
  local_74 = 0;
  local_70 = (int *)((int *)0x0);
  local_6c = (int *)((int *)0x0);
  if (uVar13 != 3) {
    dVar18 = BITCAST(double, VCVT_S32_TO_F64(*piVar7 - piVar7[(uVar13 - 1) * 2],
                                         (byte)(in_fpscr >> 0x16) & 3));
    __y = BITCAST(double, VCVT_S32_TO_F64(piVar7[1] - piVar7[(uVar13 - 1) * 2 + 1],
                                      (byte)(in_fpscr >> 0x16) & 3));
    dVar18 = hypot(dVar18,__y);
    piVar7 = (int *)((int *)*param_3);
    piVar10 = (int *)((int *)param_3[1]);
    in_fpscr = in_fpscr & 0xfffffff;
    if (0.05000000074505806 <= dVar18) {
      iVar15 = (int)piVar10 - (int)piVar7;
    }
    else {
      piVar10 = (int *)(piVar10 + -2);
      iVar15 = (int)piVar10 - (int)piVar7;
      param_3[1] = (int)piVar10;
    }
    uVar13 = iVar15 >> 3;
    if ((int)uVar13 < 3) {
      iVar11 = 0;
      fVar20 = 0.0;
      goto LAB_001825ea;
    }
  }
  fVar20 = 0.0;
  iVar12 = 1;
  iVar11 = 0;
  do {
    iVar8 = piVar7[1];
    iVar1 = *piVar7;
    iVar2 = piVar7[iVar12 * 2 + 1];
    iVar14 = piVar7[(uVar13 - 1) * 2] - iVar1;
    iVar3 = piVar7[iVar12 * 2];
    iVar9 = piVar7[(uVar13 - 1) * 2 + 1] - iVar8;
    dVar18 = BITCAST(double, VCVT_S32_TO_F64(iVar14 * iVar14 + iVar9 * iVar9,
                                         (byte)(in_fpscr >> 0x16) & 3));
    uVar17 = in_fpscr & 0xfffffff;
    if (dVar18 < 0.0) {
      sqrt(dVar18);
      piVar7 = (int *)((int *)*param_3);
      piVar10 = (int *)((int *)param_3[1]);
      iVar15 = (int)piVar10 - (int)piVar7;
    }
    uVar13 = iVar15 >> 3;
    fVar19 = BITCAST(float, VCVT_S32_TO_F32(iVar9 * (iVar3 - iVar1) - iVar14 * (iVar2 - iVar8),
                                        (byte)(uVar17 >> 0x16) & 3));
    in_fpscr = uVar17 & 0xfffffff;
    if (fVar20 < ABS(fVar19 / BITCAST(float, SQRT(dVar18)))) {
      fVar20 = ABS(fVar19 / BITCAST(float, SQRT(dVar18)));
      iVar11 = iVar12;
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 < (int)(uVar13 - 1));
LAB_001825ea:
  if (param_1 < fVar20) {
    local_68 = (int *)((int *)0x0);
    local_64 = (int *)((int *)0x0);
    piVar5 = (int *)(piVar7 + iVar11 * 2 + 2);
    local_60 = 0;
    uVar13 = (int)piVar5 - (int)piVar7;
    if ((int)uVar13 >> 3 == 0) {
      local_68 = (int *)((int *)0x0);
      piVar16 = (int *)(piVar7);
    }
    else {
      if (0x1fffffff < (uint)((int)uVar13 >> 3)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      local_68 = (int *)(operator_new(uVar13));
      piVar10 = (int *)((int *)param_3[1]);
      piVar16 = (int *)((int *)*param_3);
    }
    local_60 = (int)local_68 + uVar13;
    local_64 = (int *)(local_68);
    if (piVar5 != piVar7) {
      piVar4 = (int *)(local_68);
      piVar6 = (int *)(piVar7);
      do {
        if (piVar4 != (int *)0x0) {
          *piVar4 = *piVar6;
          piVar4[1] = piVar6[1];
        }
        piVar6 = (int *)(piVar6 + 2);
        piVar4 = (int *)(piVar4 + 2);
      } while (piVar5 != piVar6);
      local_64 = (int *)((int *)((int)local_68 + ((int)piVar5 - (int)(piVar7 + 2) & 0xfffffff8U) + 8));
    }
    piVar16 = (int *)(piVar16 + iVar11 * 2);
    uVar13 = (int)piVar10 - (int)piVar16;
    local_5c = (int *)((int *)0x0);
    local_58 = (int *)((int *)0x0);
    local_54 = 0;
    piVar7 = (int *)((int *)0x0);
    if ((int)uVar13 >> 3 != 0) {
      if (0x1fffffff < (uint)((int)uVar13 >> 3)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      piVar7 = (int *)(operator_new(uVar13));
    }
    local_54 = uVar13 + (int)piVar7;
    local_58 = (int *)(piVar7);
    if (piVar16 != piVar10) {
      piVar5 = (int *)(piVar7);
      piVar4 = (int *)(piVar16);
      do {
        if (piVar5 != (int *)0x0) {
          *piVar5 = *piVar4;
          piVar5[1] = piVar4[1];
        }
        piVar4 = (int *)(piVar4 + 2);
        piVar5 = (int *)(piVar5 + 2);
      } while (piVar4 != piVar10);
      local_58 = (int *)((int *)((int)piVar7 + ((int)piVar4 - (int)(piVar16 + 2) & 0xfffffff8U) + 8));
    }
    local_5c = (int *)(piVar7);
    FUN_00182518(param_1,(undefined4 *)(&local_50),(int *)((int *)&local_68));
    FUN_00182518(param_1,(undefined4 *)(&local_44),(int *)((int *)&local_5c));
    FUN_00180b28((undefined4 *)(&local_74),(undefined4 *)(local_70),(undefined4 *)(local_50),(undefined4 *)(local_4c));
    FUN_00180b28((undefined4 *)(&local_74),(undefined4 *)(local_70),(undefined4 *)((undefined4 *)((int)local_44 + 8)),(undefined4 *)(local_40));
    if (local_44 != (void *)0x0) {
      operator_delete(local_44);
    }
    if (local_50 != (undefined4 *)0x0) {
      operator_delete(local_50);
    }
    if (local_5c != (int *)0x0) {
      operator_delete(local_5c);
    }
    if (local_68 != (int *)0x0) {
      operator_delete(local_68);
    }
  }
  else {
    if (local_70 == local_6c) {
      FUN_0012e7c0((undefined4 *)(&local_74),(undefined4 *)(piVar7),(undefined4)(local_6c),(undefined4)(local_70));
      piVar10 = (int *)((int *)param_3[1]);
      piVar7 = (int *)((int *)*param_3);
    }
    else {
      if (local_70 != (int *)0x0) {
        iVar15 = piVar7[1];
        *local_70 = *piVar7;
        local_70[1] = iVar15;
      }
      local_70 = (int *)(local_70 + 2);
    }
    piVar7 = (int *)((int *)((((int)piVar10 - (int)piVar7 & 0xfffffff8U) - 8) + (int)piVar7));
    if (local_70 == local_6c) {
      FUN_0012e7c0((undefined4 *)(&local_74),(undefined4 *)(piVar7),(undefined4)(local_6c),(undefined4)(local_70));
    }
    else {
      if (local_70 != (int *)0x0) {
        iVar15 = piVar7[1];
        *local_70 = *piVar7;
        local_70[1] = iVar15;
      }
      local_70 = (int *)(local_70 + 2);
    }
  }
  param_2[1] = local_70;
  param_2[2] = local_6c;
  *param_2 = local_74;
  return (undefined4 *)(param_2);
}

