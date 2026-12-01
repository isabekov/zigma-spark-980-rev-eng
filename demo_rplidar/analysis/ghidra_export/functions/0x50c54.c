
undefined4 *
FUN_00050c54(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int param_5,
            float *param_6,undefined1 param_7)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  int unaff_r7;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  uint in_fpscr;
  float fVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  undefined1 *local_40;
  int local_38;
  
  fVar10 = param_6[3];
  uVar15 = (uint)(0.0 < fVar10 * param_6[2]) * (int)(fVar10 * param_6[2]);
  if (uVar15 == 0) {
    puVar5 = (undefined1 *)((undefined1 *)0x0);
    local_40 = (undefined1 *)((undefined1 *)0x0);
  }
  else {
    local_40 = (undefined1 *)(operator_new(uVar15));
    puVar5 = (undefined1 *)(local_40 + uVar15);
    fVar10 = param_6[3];
  }
  local_38 = (int)param_6[1];
  fVar10 = param_6[1] + fVar10;
  fVar13 = BITCAST(float, VCVT_S32_TO_F32(local_38,(byte)(in_fpscr >> 0x16) & 3));
  puVar3 = (undefined1 *)(local_40);
  if (fVar13 < fVar10) {
    fVar13 = *param_6;
    iVar6 = param_4 * local_38;
    fVar14 = fVar13 + param_6[2];
    do {
      iVar11 = (int)fVar13;
      fVar12 = BITCAST(float, VCVT_S32_TO_F32(iVar11,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3));
      uVar15 = in_fpscr & 0xfffffff | (uint)(fVar14 < fVar12) << 0x1f |
               (uint)(fVar14 == fVar12) << 0x1e;
      in_fpscr = uVar15 | (uint)(NAN(fVar14) || NAN(fVar12)) << 0x1c;
      bVar1 = (byte)(uVar15 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        bVar8 = -1 < local_38;
        bVar9 = local_38 == 0;
        if (bVar8) {
          bVar9 = param_5 == local_38;
        }
        if (!bVar9 && (bVar8 && local_38 <= param_5)) {
          unaff_r7 = 1;
        }
        if (bVar9 || (!bVar8 || param_5 < local_38)) {
          unaff_r7 = 0;
        }
        do {
          if (unaff_r7 == 0) {
LAB_00050cea:
            if (puVar5 == puVar3) {
              uVar15 = (int)puVar5 - (int)local_40;
              if (uVar15 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
                std____throw_length_error("vector::_M_emplace_back_aux");
              }
              uVar4 = 1;
              if ((uVar15 != 0) && (uVar4 = uVar15 * 2, CARRY4(uVar15,uVar15))) {
                uVar4 = 0xffffffff;
              }
              puVar2 = (undefined1 *)(operator_new(uVar4));
              puVar5 = (undefined1 *)(puVar2 + uVar4);
              if (puVar2 + uVar15 != (undefined1 *)0x0) {
                puVar2[uVar15] = param_7;
              }
              if (uVar15 == 0) {
                puVar3 = (undefined1 *)(puVar2 + 1);
                if (local_40 != (undefined1 *)0x0) goto LAB_00050d8a;
              }
              else {
                memmove(puVar2,local_40,uVar15);
                puVar3 = (undefined1 *)(puVar2 + uVar15 + 1);
LAB_00050d8a:
                operator_delete(local_40);
              }
              fVar13 = *param_6;
              fVar14 = fVar13 + param_6[2];
              local_40 = (undefined1 *)(puVar2);
            }
            else {
              if (puVar3 != (undefined1 *)0x0) {
                *puVar3 = param_7;
              }
LAB_00050cf4:
              puVar3 = (undefined1 *)(puVar3 + 1);
            }
          }
          else {
            bVar9 = iVar11 == 0;
            if (-1 < iVar11) {
              bVar9 = param_4 == iVar11;
            }
            if (bVar9 || (-1 >= iVar11 || param_4 < iVar11)) goto LAB_00050cea;
            iVar7 = *param_3;
            if (puVar5 != puVar3) {
              if (puVar3 != (undefined1 *)0x0) {
                *puVar3 = *(undefined1 *)(iVar7 + iVar11 + iVar6);
              }
              goto LAB_00050cf4;
            }
            uVar15 = (int)puVar5 - (int)local_40;
            if (uVar15 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
              std____throw_length_error("vector::_M_emplace_back_aux");
            }
            uVar4 = 1;
            if ((uVar15 != 0) && (uVar4 = uVar15 * 2, CARRY4(uVar15,uVar15))) {
              uVar4 = 0xffffffff;
            }
            puVar2 = (undefined1 *)(operator_new(uVar4));
            puVar5 = (undefined1 *)(puVar2 + uVar4);
            if (puVar2 + uVar15 != (undefined1 *)0x0) {
              puVar2[uVar15] = *(undefined1 *)(iVar7 + iVar11 + iVar6);
            }
            if (uVar15 == 0) {
              puVar3 = (undefined1 *)(puVar2 + 1);
              if (local_40 != (undefined1 *)0x0) goto LAB_00050dec;
            }
            else {
              puVar2 = (undefined1 *)(memmove(puVar2,local_40,uVar15));
              puVar3 = (undefined1 *)(puVar2 + uVar15 + 1);
LAB_00050dec:
              operator_delete(local_40);
            }
            fVar13 = *param_6;
            fVar14 = fVar13 + param_6[2];
            local_40 = (undefined1 *)(puVar2);
          }
          iVar11 = iVar11 + 1;
          fVar10 = BITCAST(float, VCVT_S32_TO_F32(iVar11,(byte)(in_fpscr >> 0x16) & 3));
          in_fpscr = in_fpscr & 0xfffffff;
        } while (fVar10 < fVar14);
        fVar10 = param_6[1] + param_6[3];
      }
      iVar6 = iVar6 + param_4;
      local_38 = local_38 + 1;
      fVar12 = BITCAST(float, VCVT_S32_TO_F32(local_38,(byte)(in_fpscr >> 0x16) & 3));
    } while (fVar12 < fVar10);
  }
  *param_1 = local_40;
  param_1[1] = puVar3;
  param_1[2] = puVar5;
  return (undefined4 *)(param_1);
}

