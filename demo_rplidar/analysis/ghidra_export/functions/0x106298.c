
undefined4 *
FUN_00106298(undefined4 *param_1,undefined4 param_2,int param_3,float *param_4,float *param_5)

{
  long lVar1;
  undefined1 *__dest;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  uint in_fpscr;
  float fVar14;
  int iVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  float fVar19;
  int local_50;
  undefined1 *local_4c;
  int local_48;
  
  fVar19 = *(float *)(param_3 + 0x3c);
  iVar2 = *(int *)(param_3 + 0x38);
  fVar14 = *(float *)(param_3 + 0x30);
  iVar15 = (int)*(float *)(param_3 + 0x2c);
  fVar16 = BITCAST(float, VCVT_S32_TO_F32(iVar2 + -1,(byte)(in_fpscr >> 0x16) & 3));
  iVar11 = *(int *)(param_3 + 0x34);
  lVar1 = lroundf(*param_4 / fVar19);
  uVar3 = iVar15 + lVar1;
  lVar1 = lroundf(-param_4[1] / fVar19);
  local_48 = (int)(fVar16 - fVar14) + lVar1;
  iVar17 = (int)((*param_5 - *param_4) / fVar19);
  iVar18 = (int)((param_4[1] - param_5[1]) / fVar19);
  uVar8 = iVar18 * iVar17;
  if (uVar8 == 0) {
    puVar10 = (undefined1 *)((undefined1 *)0x0);
    local_4c = (undefined1 *)((undefined1 *)0x0);
  }
  else {
    local_4c = (undefined1 *)(operator_new(uVar8));
    puVar10 = (undefined1 *)(local_4c + uVar8);
  }
  iVar18 = local_48 + iVar18;
  puVar4 = (undefined1 *)(local_4c);
  if (local_48 < iVar18) {
    local_50 = iVar11 * local_48;
    uVar8 = iVar17 + uVar3;
    do {
      if ((int)uVar3 < (int)uVar8) {
        bVar12 = -1 < local_48;
        bVar13 = local_48 == 0;
        if (bVar12) {
          bVar13 = iVar2 == local_48;
        }
        if (!bVar13 && (bVar12 && local_48 <= iVar2)) {
          iVar15 = 1;
        }
        uVar5 = uVar3;
        if (bVar13 || (!bVar12 || iVar2 < local_48)) {
          iVar15 = 0;
        }
        do {
          while( true ) {
            uVar6 = 0;
            if (iVar15 != 0) {
              uVar7 = ~uVar5 >> 0x1f;
              if (iVar11 <= (int)uVar5) {
                uVar7 = 0;
              }
              uVar6 = 0;
              if (uVar7 != 0) {
                uVar6 = *(undefined1 *)(*(int *)(param_3 + 0xc) + uVar5 + local_50);
              }
            }
            if (puVar10 != puVar4) break;
            uVar7 = (int)puVar10 - (int)local_4c;
            if (uVar7 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
              std____throw_length_error("vector::_M_emplace_back_aux");
            }
            uVar9 = 1;
            if ((uVar7 != 0) && (uVar9 = uVar7 * 2, CARRY4(uVar7,uVar7))) {
              uVar9 = 0xffffffff;
            }
            __dest = (undefined1 *)(operator_new(uVar9));
            puVar10 = (undefined1 *)(__dest + uVar9);
            if (__dest + uVar7 != (undefined1 *)0x0) {
              __dest[uVar7] = uVar6;
            }
            if (uVar7 == 0) {
              puVar4 = (undefined1 *)(__dest + 1);
              if (local_4c != (undefined1 *)0x0) goto LAB_001063c8;
            }
            else {
              __dest = (undefined1 *)(memmove(__dest,local_4c,uVar7));
              puVar4 = (undefined1 *)(__dest + uVar7 + 1);
LAB_001063c8:
              operator_delete(local_4c);
            }
            uVar5 = uVar5 + 1;
            local_4c = (undefined1 *)(__dest);
            if (uVar5 == uVar8) goto LAB_001063da;
          }
          if (puVar4 != (undefined1 *)0x0) {
            *puVar4 = uVar6;
          }
          uVar5 = uVar5 + 1;
          puVar4 = (undefined1 *)(puVar4 + 1);
        } while (uVar5 != uVar8);
      }
LAB_001063da:
      local_50 = local_50 + iVar11;
      local_48 = local_48 + 1;
    } while (local_48 != iVar18);
  }
  *param_1 = local_4c;
  param_1[1] = puVar4;
  param_1[2] = puVar10;
  return (undefined4 *)(param_1);
}

