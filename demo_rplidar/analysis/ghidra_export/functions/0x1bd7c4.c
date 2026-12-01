
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001bd7c4(undefined4 *param_1,int *param_2,float *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  _List_node_base *p_Var6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  void *pvVar10;
  float *pfVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int a;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  longlong lVar26;
  float local_6c;
  float fStack_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  
  uVar1 = local_54._2_1_;
  uVar2 = local_54._1_1_;
  uVar3 = (undefined1)local_54;
  local_54 = (uint)local_54._3_1_ << 0x18;
  puVar12 = (undefined4 *)((void *)*param_1);
  while (param_1 != puVar12) {
    local_54._0_2_ = CONCAT11(uVar2,uVar3);
    local_54._0_3_ = CONCAT12(uVar1,(undefined2)local_54);
    pvVar10 = (void *)((void *)*puVar12);
    operator_delete(puVar12);
    puVar12 = (undefined4 *)(pvVar10);
    uVar1 = local_54._2_1_;
    uVar2 = local_54._1_1_;
    uVar3 = (undefined1)local_54;
  }
  local_54._0_2_ = CONCAT11(uVar2,uVar3);
  local_54._0_3_ = CONCAT12(uVar1,(undefined2)local_54);
  iVar13 = *param_2;
  iVar7 = param_2[1];
  *param_1 = param_1;
  iVar7 = iVar7 - iVar13 >> 3;
  param_1[1] = param_1;
  param_1[4] = param_1[3];
  param_1[2] = 0;
  if (iVar7 < 1) {
    puVar14 = (undefined4 *)(param_1 + 2);
    puVar12 = (undefined4 *)(param_1);
  }
  else {
    a = 0;
    fVar21 = 0.0;
    do {
      pfVar11 = (float *)((float *)(iVar13 + a * 8));
      a = a + 1;
      lVar26 = __aeabi_idivmod(a,iVar7);
      fVar19 = param_3[1];
      pfVar8 = (float *)((float *)(iVar13 + (int)((ulonglong)lVar26 >> 0x20) * 8));
      fVar17 = *param_3;
      fVar23 = pfVar11[1];
      fVar22 = *pfVar11;
      fVar24 = *pfVar8;
      fVar25 = pfVar8[1];
      fVar18 = (fVar22 - fVar17) * (param_3[3] - fVar19) - (fVar23 - fVar19) * (param_3[2] - fVar17)
      ;
      if (0.0001 < fVar18) {
        iVar7 = 2;
      }
      else if (fVar18 < -0.0001) {
        iVar7 = 1;
      }
      else {
        iVar7 = 0;
      }
      fVar17 = (fVar24 - fVar17) * (param_3[3] - fVar19) - (fVar25 - fVar19) * (param_3[2] - fVar17)
      ;
      if (0.0001 < fVar17) {
        iVar13 = 2;
      }
      else if (fVar17 < -0.0001) {
        iVar13 = 1;
      }
      else {
        iVar13 = 0;
      }
      local_6c = *pfVar11;
      fStack_68 = pfVar11[1];
      p_Var6 = (_List_node_base *)(operator_new(0x24));
      local_58 = 0;
      local_5c = 0;
      local_54 = local_54 & 0xff000000;
      local_60 = 0;
      *(float *)(p_Var6 + 8) = local_6c;
      *(float *)(p_Var6 + 0xc) = fStack_68;
      *(int *)(p_Var6 + 0x10) = iVar7;
      *(undefined4 *)(p_Var6 + 0x14) = 0;
      *(undefined4 *)(p_Var6 + 0x18) = 0;
      *(undefined4 *)(p_Var6 + 0x1c) = 0;
      *(uint *)(p_Var6 + 0x20) = local_54;
      local_64 = iVar7;
      std____detail___List_node_base___M_hook(p_Var6);
      param_1[2] = param_1[2] + 1;
      if (iVar7 == 0) {
        fVar15 = param_3[1];
        fVar16 = *param_3;
        fVar18 = fVar15 - param_3[3];
        fVar20 = fVar16 - param_3[2];
        fVar19 = (fVar25 - fVar23) * fVar20 - (fVar24 - fVar22) * fVar18;
        fVar17 = fVar21;
        if (fVar19 == 0.0) {
          fVar22 = 0.0;
        }
        else if (ABS(fVar19) <= 3.4028235e+38) {
          fVar17 = ((fVar22 - fVar16) * fVar18 - (fVar23 - fVar15) * fVar20) * (1.0 / fVar19);
          fVar22 = fVar22 + (fVar24 - fVar22) * fVar17;
          fVar17 = fVar23 + (fVar25 - fVar23) * fVar17;
        }
        else {
          fVar22 = 0.0;
        }
        fVar19 = param_3[3] - fVar15;
        fVar23 = param_3[2] - fVar16;
        fVar18 = fVar19 * fVar19 + fVar23 * fVar23;
        if (fVar18 != 0.0) {
          fVar18 = ((fVar17 - fVar15) * fVar19 + (fVar22 - fVar16) * fVar23) / fVar18;
          if (1.0 < fVar18) {
            fVar18 = 1.0;
          }
          else if (fVar18 < 0.0) {
            fVar18 = fVar21;
          }
          fVar15 = fVar15 + fVar19 * fVar18;
          fVar16 = fVar16 + fVar23 * fVar18;
        }
        fVar17 = hypotf(fVar22 - fVar16,fVar17 - fVar15);
        if (fVar17 < 0.0001) {
          pfVar8 = (float *)((float *)param_1[4]);
          local_6c = BITCAST(float, (param_1[1] + 8));
          if (pfVar8 == (float *)param_1[5]) {
LAB_001bdaf6:
            FUN_001bd748((int *)(param_1 + 3),(undefined4 *)(&local_6c));
          }
          else {
LAB_001bd9fe:
            if (pfVar8 != (float *)0x0) {
              *pfVar8 = local_6c;
            }
            param_1[4] = pfVar8 + 1;
          }
        }
      }
      else if (iVar13 != iVar7 && iVar13 != 0) {
        fVar24 = fVar24 - fVar22;
        fVar17 = param_3[1] - param_3[3];
        fVar25 = fVar25 - fVar23;
        fVar19 = *param_3 - param_3[2];
        fVar18 = fVar25 * fVar19 - fVar24 * fVar17;
        if ((fVar18 != 0.0) && (ABS(fVar18) <= 3.4028235e+38)) {
          fVar15 = fVar23 - param_3[1];
          fVar16 = fVar22 - *param_3;
          fVar17 = (fVar17 * fVar16 - fVar19 * fVar15) * (1.0 / fVar18);
          if ((0.0 <= fVar17) &&
             (((fVar17 <= 1.0 &&
               (fVar18 = (fVar24 * fVar15 - fVar25 * fVar16) * (1.0 / fVar18), 0.0 <= fVar18)) &&
              (fVar18 <= 1.0)))) {
            p_Var6 = (_List_node_base *)(operator_new(0x24));
            *(undefined4 *)(p_Var6 + 0x10) = 0;
            *(undefined4 *)(p_Var6 + 0x14) = 0;
            *(undefined4 *)(p_Var6 + 0x18) = 0;
            *(undefined4 *)(p_Var6 + 0x1c) = 0;
            *(float *)(p_Var6 + 8) = fVar22 + fVar24 * fVar17;
            *(float *)(p_Var6 + 0xc) = fVar23 + fVar25 * fVar17;
            p_Var6[0x20] = (_List_node_base)0x0;
            p_Var6[0x21] = (_List_node_base)0x0;
            p_Var6[0x22] = (_List_node_base)0x0;
            std____detail___List_node_base___M_hook(p_Var6);
            pfVar8 = (float *)((float *)param_1[4]);
            local_6c = BITCAST(float, (param_1[1] + 8));
            param_1[2] = param_1[2] + 1;
            if (pfVar8 == (float *)param_1[5]) goto LAB_001bdaf6;
            goto LAB_001bd9fe;
          }
        }
      }
      iVar13 = *param_2;
      iVar7 = param_2[1] - iVar13 >> 3;
    } while (a < iVar7);
    puVar12 = (undefined4 *)((undefined4 *)*param_1);
    param_1 = (undefined4 *)((undefined4 *)param_1[1]);
    puVar14 = (undefined4 *)(puVar12 + 2);
    puVar4 = (undefined4 *)(puVar12);
    puVar5 = (undefined4 *)(puVar14);
    while (puVar4 != param_1) {
      puVar9 = (undefined4 *)((undefined4 *)*puVar4);
      puVar4[5] = puVar9 + 2;
      puVar9[6] = puVar5;
      puVar4 = (undefined4 *)(puVar9);
      puVar5 = (undefined4 *)(puVar9 + 2);
    }
  }
  param_1[5] = puVar14;
  puVar12[6] = param_1 + 2;
  return;
}

