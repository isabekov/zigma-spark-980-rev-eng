
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000fe6ec(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *extraout_r0;
  int *extraout_r0_00;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float *pfVar9;
  void *pvVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  size_t __n;
  void *pvVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  undefined4 *puVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  void *pvVar23;
  int iVar24;
  size_t __n_00;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined4 *local_1bc;
  undefined4 *local_1b8;
  undefined4 *local_1b4;
  void *local_1b0;
  void *local_1ac;
  int local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  int aiStack_194 [3];
  int aiStack_188 [3];
  int aiStack_17c [3];
  int aiStack_170 [3];
  int aiStack_164 [3];
  int aiStack_158 [3];
  int aiStack_14c [3];
  int aiStack_140 [3];
  int local_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int local_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int local_114;
  int iStack_110;
  int aiStack_10c [3];
  int aiStack_100 [3];
  int aiStack_f4 [3];
  int aiStack_e8 [3];
  int aiStack_dc [3];
  int aiStack_d0 [3];
  int aiStack_c4 [3];
  int aiStack_b8 [3];
  int aiStack_ac [3];
  int aiStack_a0 [3];
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  
  iVar24 = *(int *)(param_1 + 0x88);
  local_1bc = (undefined4 *)((undefined4 *)0x0);
  local_1b8 = (undefined4 *)((undefined4 *)0x0);
  local_1b4 = (undefined4 *)((undefined4 *)0x0);
  if (1 < (uint)((*(int *)(param_1 + 0x8c) - iVar24 >> 2) * -0x69d0369d)) {
    uVar20 = 1;
    iVar12 = 0;
LAB_000fea34:
    do {
      fVar25 = BITCAST(float, FUN_000ffbc0((int)(iVar24 + iVar12)));
      fVar26 = BITCAST(float, FUN_000ffba4((int)(*(int *)(param_1 + 0x88) + iVar12)));
      iVar19 = iVar12 + 300;
      fVar27 = BITCAST(float, FUN_000ffbc0((int)(*(int *)(param_1 + 0x88) + iVar19)));
      fVar28 = BITCAST(float, FUN_000ffba4((int)(*(int *)(param_1 + 0x88) + iVar19)));
      pfVar9 = (float *)((float *)FUN_000ffbac((int)(*(int *)(param_1 + 0x88) + iVar12)));
      fVar30 = *pfVar9;
      iVar24 = FUN_000ffbac((int)(*(int *)(param_1 + 0x88) + iVar12));
      fVar32 = *(float *)(iVar24 + 4);
      iVar24 = FUN_000ffbac((int)(*(int *)(param_1 + 0x88) + iVar12));
      fVar34 = *(float *)(iVar24 + 8);
      iVar24 = FUN_000ffbac((int)(*(int *)(param_1 + 0x88) + iVar12));
      fVar36 = *(float *)(iVar24 + 0xc);
      pfVar9 = (float *)((float *)FUN_000ffbac((int)(*(int *)(param_1 + 0x88) + iVar19)));
      fVar31 = *pfVar9;
      iVar24 = FUN_000ffbac((int)(*(int *)(param_1 + 0x88) + iVar19));
      fVar35 = *(float *)(iVar24 + 4);
      iVar24 = FUN_000ffbac((int)(*(int *)(param_1 + 0x88) + iVar19));
      fVar33 = *(float *)(iVar24 + 8);
      iVar24 = FUN_000ffbac((int)(*(int *)(param_1 + 0x88) + iVar19));
      puVar7 = (undefined4 *)(local_1b8);
      fVar29 = *(float *)(iVar24 + 0xc);
      fVar1 = fVar26 - fVar28;
      fVar2 = fVar25 - fVar27;
      fVar3 = 1.0 / ((fVar30 + fVar31) * (fVar36 + fVar29) - (fVar34 + fVar33) * (fVar32 + fVar35));
      if ((fVar3 * (fVar30 + fVar31) * fVar1 + -((fVar32 + fVar35) * fVar3) * fVar2) * fVar1 +
          (fVar3 * (fVar36 + fVar29) * fVar2 + -((fVar34 + fVar33) * fVar3) * fVar1) * fVar2 < 3.0)
      {
        local_1b0 = (void *)((void *)0x0);
        local_1ac = (void *)((void *)0x0);
        local_1a8 = 0;
        fVar3 = 1.0 / (fVar30 * fVar36 - fVar32 * fVar34);
        fVar2 = 1.0 / (fVar31 * fVar29 - fVar35 * fVar33);
        fVar4 = -(fVar34 * fVar3) + -(fVar33 * fVar2);
        fVar1 = -(fVar32 * fVar3) + -(fVar35 * fVar2);
        local_198 = fVar36 * fVar3 + fVar29 * fVar2;
        local_1a4 = fVar30 * fVar3 + fVar31 * fVar2;
        fVar5 = 1.0 / (local_198 * local_1a4 - fVar4 * fVar1);
        fVar30 = fVar26 * fVar30 * fVar3 + fVar25 * -(fVar34 * fVar3) +
                 fVar28 * fVar31 * fVar2 + fVar27 * -(fVar33 * fVar2);
        fVar3 = fVar26 * -(fVar32 * fVar3) + fVar25 * fVar36 * fVar3 +
                fVar28 * -(fVar35 * fVar2) + fVar27 * fVar29 * fVar2;
        local_1a0 = -(fVar1 * fVar5);
        local_198 = fVar5 * local_198;
        local_1a4 = fVar5 * local_1a4;
        local_19c = -(fVar4 * fVar5);
        fVar1 = local_1a0 * fVar30;
        fVar30 = local_198 * fVar30;
        fVar2 = local_1a4 * fVar3;
        fVar3 = local_19c * fVar3;
        FUN_000ffbbc();
        FUN_000ffbbc();
        pvVar23 = (void *)((void *)extraout_r0[1]);
        pvVar10 = (void *)((void *)*extraout_r0);
        uVar6 = ((int)pvVar23 - (int)pvVar10 >> 2) + (extraout_r0_00[1] - *extraout_r0_00 >> 2);
        __n_00 = (int)local_1ac - (int)local_1b0;
        uVar21 = (int)__n_00 >> 2;
        if (uVar21 < uVar6) {
          uVar6 = uVar6 - uVar21;
          if (uVar6 <= (uint)(local_1a8 - (int)local_1ac >> 2)) {
            pvVar14 = (void *)((void *)((int)local_1ac + uVar6 * 4));
            memset(local_1ac,0,uVar6 * 4);
            goto LAB_000fe870;
          }
          if (0x3fffffff - uVar21 < uVar6) {
                    /* WARNING: Subroutine does not return */
            std____throw_length_error("vector::_M_default_append");
          }
          uVar16 = uVar6;
          if (uVar6 < uVar21) {
            uVar16 = uVar21;
          }
          uVar11 = uVar16 + uVar21;
          if (uVar11 < 0x40000000 && !CARRY4(uVar16,uVar21)) {
            if (uVar11 != 0) {
              uVar11 = uVar11 * 4;
              goto LAB_000ff33c;
            }
            pvVar10 = (void *)((void *)0x0);
          }
          else {
            uVar11 = 0xfffffffc;
LAB_000ff33c:
            pvVar10 = (void *)(operator_new(uVar11));
            __n_00 = (int)local_1ac - (int)local_1b0;
            uVar21 = (int)__n_00 >> 2;
          }
          pvVar23 = (void *)(local_1b0);
          __n = uVar6 * 4;
          if (uVar21 == 0) {
            pvVar14 = (void *)((void *)((int)((int)pvVar10 + __n_00) + __n));
            memset((void *)((int)pvVar10 + __n_00),0,__n);
            if (pvVar23 != (void *)0x0) goto LAB_000ff378;
          }
          else {
            pvVar14 = (void *)((void *)((int)((int)pvVar10 + __n_00) + __n));
            memmove(pvVar10,local_1b0,__n_00);
            memset((void *)((int)pvVar10 + __n_00),0,__n);
LAB_000ff378:
            operator_delete(pvVar23);
          }
          pvVar10 = (void *)((void *)*extraout_r0);
          pvVar23 = (void *)((void *)extraout_r0[1]);
        }
        else {
          pvVar14 = (void *)(local_1ac);
          if (uVar6 < uVar21) {
            pvVar14 = (void *)((void *)((int)local_1b0 + uVar6 * 4));
LAB_000fe870:
            pvVar10 = (void *)((void *)*extraout_r0);
            pvVar23 = (void *)((void *)extraout_r0[1]);
          }
        }
        FUN_000fe538((int *)((int *)&local_1b0),(void *)(pvVar14),(void *)(pvVar10),(void *)(pvVar23));
        FUN_000fe538((int *)((int *)&local_1b0),(void *)(local_1ac),(void *)((void *)*extraout_r0_00),(void *)((void *)extraout_r0_00[1]));
        puVar7 = (undefined4 *)((undefined4 *)FUN_000ffbc8((int)(*(int *)(param_1 + 0x88) + iVar12)));
        puVar8 = (undefined4 *)((undefined4 *)FUN_000ffbb4((int)(*(int *)(param_1 + 0x88) + iVar19)));
        FUN_000ff9b8((undefined4)(fVar30 + fVar3),(undefined4)(fVar1 + fVar2),(undefined4 *)(aiStack_194),(undefined4 *)(&local_1a4),(undefined4 *)(puVar7),(undefined4 *)(puVar8),
                     (int *)((int *)&local_1b0));
        FUN_000ffcac((int)((int)aiStack_194));
        piVar17 = (int *)((int *)(*(int *)(param_1 + 0x88) + iVar19));
        FUN_000fbb90((int *)(piVar17),(int *)(aiStack_194));
        FUN_000fbb90((int *)(piVar17 + 3),(int *)(aiStack_188));
        FUN_000956e0((int *)(piVar17 + 6),(int *)(aiStack_17c));
        FUN_000956e0((int *)(piVar17 + 9),(int *)(aiStack_170));
        FUN_000956e0((int *)(piVar17 + 0xc),(int *)(aiStack_164));
        FUN_000956e0((int *)(piVar17 + 0xf),(int *)(aiStack_158));
        FUN_000956e0((int *)(piVar17 + 0x12),(int *)(aiStack_14c));
        FUN_000956e0((int *)(piVar17 + 0x15),(int *)(aiStack_140));
        piVar17[0x18] = local_134;
        piVar17[0x19] = iStack_130;
        piVar17[0x1a] = iStack_12c;
        piVar17[0x1b] = iStack_128;
        piVar17[0x1c] = local_124;
        piVar17[0x1d] = iStack_120;
        piVar17[0x1e] = iStack_11c;
        piVar17[0x1f] = iStack_118;
        piVar17[0x20] = local_114;
        piVar17[0x21] = iStack_110;
        FUN_000956e0((int *)(piVar17 + 0x22),(int *)(aiStack_10c));
        FUN_000956e0((int *)(piVar17 + 0x25),(int *)(aiStack_100));
        FUN_000956e0((int *)(piVar17 + 0x28),(int *)(aiStack_f4));
        FUN_000956e0((int *)(piVar17 + 0x2b),(int *)(aiStack_e8));
        FUN_000956e0((int *)(piVar17 + 0x2e),(int *)(aiStack_dc));
        FUN_000956e0((int *)(piVar17 + 0x31),(int *)(aiStack_d0));
        FUN_000956e0((int *)(piVar17 + 0x34),(int *)(aiStack_c4));
        FUN_000956e0((int *)(piVar17 + 0x37),(int *)(aiStack_b8));
        FUN_000956e0((int *)(piVar17 + 0x3a),(int *)(aiStack_ac));
        FUN_000fbc50((int *)(piVar17 + 0x3d),(int *)(aiStack_a0));
        piVar17[0x41] = local_90;
        piVar17[0x42] = local_8c;
        piVar17[0x40] = local_94;
        piVar17[0x43] = local_88;
        piVar17[0x44] = iStack_84;
        piVar17[0x45] = local_80;
        piVar17[0x46] = iStack_7c;
        piVar17[0x47] = iStack_78;
        piVar17[0x48] = iStack_74;
        piVar17[0x49] = iStack_70;
        piVar17[0x4a] = iStack_6c;
        FUN_000ffaf8((undefined4 *)(aiStack_194));
        if (local_1b0 != (void *)0x0) {
          operator_delete(local_1b0);
        }
LAB_000fea0c:
        iVar24 = *(int *)(param_1 + 0x88);
      }
      else {
        iVar24 = *(int *)(param_1 + 0x88);
        piVar17 = (int *)((int *)(iVar12 + iVar24));
        if (local_1b8 == local_1b4) {
          FUN_000fcc0c((undefined4 *)(&local_1bc),(int *)(piVar17));
          goto LAB_000fea0c;
        }
        if (local_1b8 != (undefined4 *)0x0) {
          iVar24 = piVar17[1];
          iVar12 = *piVar17;
          *local_1b8 = 0;
          local_1b8[1] = 0;
          uVar21 = iVar24 - iVar12;
          local_1b8[2] = 0;
          pvVar10 = (void *)((void *)0x0);
          if ((int)uVar21 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar10 = (void *)(operator_new(uVar21));
          }
          *puVar7 = pvVar10;
          puVar7[2] = (int)pvVar10 + uVar21;
          puVar7[1] = pvVar10;
          uVar21 = piVar17[1] - *piVar17;
          if (uVar21 >> 2 != 0) {
            pvVar10 = (void *)(memmove(pvVar10,(void *)*piVar17,uVar21));
          }
          iVar12 = piVar17[3];
          puVar7[1] = (int)pvVar10 + uVar21;
          iVar24 = piVar17[4];
          puVar7[3] = 0;
          puVar7[4] = 0;
          uVar21 = iVar24 - iVar12;
          puVar7[5] = 0;
          pvVar10 = (void *)((void *)0x0);
          if ((int)uVar21 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar10 = (void *)(operator_new(uVar21));
          }
          puVar7[3] = pvVar10;
          puVar7[5] = (int)pvVar10 + uVar21;
          puVar7[4] = pvVar10;
          uVar21 = piVar17[4] - piVar17[3];
          if (uVar21 >> 2 != 0) {
            pvVar10 = (void *)(memmove(pvVar10,(void *)piVar17[3],uVar21));
          }
          iVar24 = piVar17[7];
          iVar12 = piVar17[6];
          puVar7[4] = (int)pvVar10 + uVar21;
          puVar7[6] = 0;
          uVar21 = iVar24 - iVar12;
          puVar7[7] = 0;
          puVar7[8] = 0;
          pvVar10 = (void *)((void *)0x0);
          if ((int)uVar21 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar10 = (void *)(operator_new(uVar21));
          }
          puVar7[6] = pvVar10;
          puVar7[8] = (int)pvVar10 + uVar21;
          puVar7[7] = pvVar10;
          uVar21 = piVar17[7] - piVar17[6];
          if (uVar21 >> 2 != 0) {
            pvVar10 = (void *)(memmove(pvVar10,(void *)piVar17[6],uVar21));
          }
          iVar12 = piVar17[9];
          puVar7[7] = (int)pvVar10 + uVar21;
          iVar24 = piVar17[10];
          puVar7[9] = 0;
          puVar7[10] = 0;
          uVar21 = iVar24 - iVar12;
          puVar7[0xb] = 0;
          pvVar10 = (void *)((void *)0x0);
          if ((int)uVar21 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar10 = (void *)(operator_new(uVar21));
          }
          puVar7[9] = pvVar10;
          puVar7[0xb] = (int)pvVar10 + uVar21;
          puVar7[10] = pvVar10;
          uVar21 = piVar17[10] - piVar17[9];
          if (uVar21 >> 2 != 0) {
            pvVar10 = (void *)(memmove(pvVar10,(void *)piVar17[9],uVar21));
          }
          iVar12 = piVar17[0xc];
          puVar7[10] = (int)pvVar10 + uVar21;
          iVar24 = piVar17[0xd];
          puVar7[0xc] = 0;
          puVar7[0xd] = 0;
          uVar21 = iVar24 - iVar12;
          puVar7[0xe] = 0;
          pvVar10 = (void *)((void *)0x0);
          if ((int)uVar21 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar10 = (void *)(operator_new(uVar21));
          }
          puVar7[0xc] = pvVar10;
          puVar7[0xe] = (int)pvVar10 + uVar21;
          puVar7[0xd] = pvVar10;
          uVar21 = piVar17[0xd] - piVar17[0xc];
          if (uVar21 >> 2 != 0) {
            pvVar10 = (void *)(memmove(pvVar10,(void *)piVar17[0xc],uVar21));
          }
          iVar12 = piVar17[0xf];
          puVar7[0xd] = (int)pvVar10 + uVar21;
          iVar24 = piVar17[0x10];
          puVar7[0xf] = 0;
          puVar7[0x10] = 0;
          uVar21 = iVar24 - iVar12;
          puVar7[0x11] = 0;
          pvVar10 = (void *)((void *)0x0);
          if ((int)uVar21 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar10 = (void *)(operator_new(uVar21));
          }
          puVar7[0xf] = pvVar10;
          puVar7[0x11] = (int)pvVar10 + uVar21;
          puVar7[0x10] = pvVar10;
          uVar21 = piVar17[0x10] - piVar17[0xf];
          if (uVar21 >> 2 != 0) {
            pvVar10 = (void *)(memmove(pvVar10,(void *)piVar17[0xf],uVar21));
          }
          iVar12 = piVar17[0x12];
          puVar7[0x10] = (int)pvVar10 + uVar21;
          iVar24 = piVar17[0x13];
          puVar7[0x12] = 0;
          puVar7[0x13] = 0;
          uVar21 = iVar24 - iVar12;
          puVar7[0x14] = 0;
          pvVar10 = (void *)((void *)0x0);
          if ((int)uVar21 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar10 = (void *)(operator_new(uVar21));
          }
          puVar7[0x12] = pvVar10;
          puVar7[0x14] = (int)pvVar10 + uVar21;
          puVar7[0x13] = pvVar10;
          uVar21 = piVar17[0x13] - piVar17[0x12];
          if (uVar21 >> 2 != 0) {
            pvVar10 = (void *)(memmove(pvVar10,(void *)piVar17[0x12],uVar21));
          }
          iVar12 = piVar17[0x15];
          puVar7[0x13] = (int)pvVar10 + uVar21;
          iVar24 = piVar17[0x16];
          puVar7[0x15] = 0;
          puVar7[0x16] = 0;
          uVar21 = iVar24 - iVar12;
          puVar7[0x17] = 0;
          pvVar10 = (void *)((void *)0x0);
          if ((int)uVar21 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar10 = (void *)(operator_new(uVar21));
          }
          puVar7[0x15] = pvVar10;
          puVar7[0x17] = (int)pvVar10 + uVar21;
          puVar7[0x16] = pvVar10;
          uVar21 = piVar17[0x16] - piVar17[0x15];
          if (uVar21 >> 2 != 0) {
            pvVar10 = (void *)(memmove(pvVar10,(void *)piVar17[0x15],uVar21));
          }
          iVar24 = piVar17[0x18];
          iVar12 = piVar17[0x19];
          iVar13 = piVar17[0x1a];
          iVar15 = piVar17[0x1b];
          puVar7[0x16] = uVar21 + (int)pvVar10;
          iVar22 = piVar17[0x23];
          puVar7[0x18] = iVar24;
          puVar7[0x19] = iVar12;
          puVar7[0x1a] = iVar13;
          puVar7[0x1b] = iVar15;
          iVar24 = piVar17[0x1d];
          iVar12 = piVar17[0x1e];
          iVar13 = piVar17[0x1f];
          puVar7[0x1c] = piVar17[0x1c];
          puVar7[0x1d] = iVar24;
          puVar7[0x1e] = iVar12;
          puVar7[0x1f] = iVar13;
          iVar24 = piVar17[0x21];
          uVar21 = iVar22 - piVar17[0x22];
          puVar7[0x20] = piVar17[0x20];
          puVar7[0x21] = iVar24;
          puVar7[0x22] = 0;
          puVar7[0x23] = 0;
          puVar7[0x24] = 0;
          pvVar10 = (void *)((void *)0x0);
          if ((int)uVar21 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar10 = (void *)(operator_new(uVar21));
          }
          puVar7[0x22] = pvVar10;
          puVar7[0x24] = (int)pvVar10 + uVar21;
          puVar7[0x23] = pvVar10;
          uVar21 = piVar17[0x23] - piVar17[0x22];
          if (uVar21 >> 2 != 0) {
            pvVar10 = (void *)(memmove(pvVar10,(void *)piVar17[0x22],uVar21));
          }
          iVar12 = piVar17[0x25];
          puVar7[0x23] = (int)pvVar10 + uVar21;
          iVar24 = piVar17[0x26];
          puVar7[0x25] = 0;
          puVar7[0x26] = 0;
          uVar21 = iVar24 - iVar12;
          puVar7[0x27] = 0;
          pvVar10 = (void *)((void *)0x0);
          if ((int)uVar21 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar10 = (void *)(operator_new(uVar21));
          }
          puVar7[0x25] = pvVar10;
          puVar7[0x27] = (int)pvVar10 + uVar21;
          puVar7[0x26] = pvVar10;
          uVar21 = piVar17[0x26] - piVar17[0x25];
          if (uVar21 >> 2 != 0) {
            pvVar10 = (void *)(memmove(pvVar10,(void *)piVar17[0x25],uVar21));
          }
          iVar12 = piVar17[0x28];
          puVar7[0x26] = (int)pvVar10 + uVar21;
          iVar24 = piVar17[0x29];
          puVar7[0x28] = 0;
          puVar7[0x29] = 0;
          uVar21 = iVar24 - iVar12;
          puVar7[0x2a] = 0;
          pvVar10 = (void *)((void *)0x0);
          if ((int)uVar21 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar10 = (void *)(operator_new(uVar21));
          }
          puVar7[0x28] = pvVar10;
          puVar7[0x2a] = (int)pvVar10 + uVar21;
          puVar7[0x29] = pvVar10;
          uVar21 = piVar17[0x29] - piVar17[0x28];
          if (uVar21 >> 2 != 0) {
            pvVar10 = (void *)(memmove(pvVar10,(void *)piVar17[0x28],uVar21));
          }
          iVar12 = piVar17[0x2b];
          puVar7[0x29] = (int)pvVar10 + uVar21;
          iVar24 = piVar17[0x2c];
          puVar7[0x2b] = 0;
          puVar7[0x2c] = 0;
          uVar21 = iVar24 - iVar12;
          puVar7[0x2d] = 0;
          pvVar10 = (void *)((void *)0x0);
          if ((int)uVar21 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar10 = (void *)(operator_new(uVar21));
          }
          puVar7[0x2b] = pvVar10;
          puVar7[0x2d] = (int)pvVar10 + uVar21;
          puVar7[0x2c] = pvVar10;
          uVar21 = piVar17[0x2c] - piVar17[0x2b];
          if (uVar21 >> 2 != 0) {
            pvVar10 = (void *)(memmove(pvVar10,(void *)piVar17[0x2b],uVar21));
          }
          iVar12 = piVar17[0x2e];
          puVar7[0x2c] = (int)pvVar10 + uVar21;
          iVar24 = piVar17[0x2f];
          puVar7[0x2e] = 0;
          puVar7[0x2f] = 0;
          uVar21 = iVar24 - iVar12;
          puVar7[0x30] = 0;
          pvVar10 = (void *)((void *)0x0);
          if ((int)uVar21 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar10 = (void *)(operator_new(uVar21));
          }
          puVar7[0x2e] = pvVar10;
          puVar7[0x30] = (int)pvVar10 + uVar21;
          puVar7[0x2f] = pvVar10;
          uVar21 = piVar17[0x2f] - piVar17[0x2e];
          if (uVar21 >> 2 != 0) {
            pvVar10 = (void *)(memmove(pvVar10,(void *)piVar17[0x2e],uVar21));
          }
          iVar12 = piVar17[0x31];
          puVar7[0x2f] = (int)pvVar10 + uVar21;
          iVar24 = piVar17[0x32];
          puVar7[0x31] = 0;
          puVar7[0x32] = 0;
          uVar21 = iVar24 - iVar12;
          puVar7[0x33] = 0;
          pvVar10 = (void *)((void *)0x0);
          if ((int)uVar21 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar10 = (void *)(operator_new(uVar21));
          }
          puVar7[0x31] = pvVar10;
          puVar7[0x33] = (int)pvVar10 + uVar21;
          puVar7[0x32] = pvVar10;
          uVar21 = piVar17[0x32] - piVar17[0x31];
          if (uVar21 >> 2 != 0) {
            pvVar10 = (void *)(memmove(pvVar10,(void *)piVar17[0x31],uVar21));
          }
          iVar12 = piVar17[0x34];
          puVar7[0x32] = (int)pvVar10 + uVar21;
          iVar24 = piVar17[0x35];
          puVar7[0x34] = 0;
          puVar7[0x35] = 0;
          uVar21 = iVar24 - iVar12;
          puVar7[0x36] = 0;
          pvVar10 = (void *)((void *)0x0);
          if ((int)uVar21 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar10 = (void *)(operator_new(uVar21));
          }
          puVar7[0x34] = pvVar10;
          puVar7[0x36] = (int)pvVar10 + uVar21;
          puVar7[0x35] = pvVar10;
          uVar21 = piVar17[0x35] - piVar17[0x34];
          if (uVar21 >> 2 != 0) {
            pvVar10 = (void *)(memmove(pvVar10,(void *)piVar17[0x34],uVar21));
          }
          iVar12 = piVar17[0x37];
          puVar7[0x35] = (int)pvVar10 + uVar21;
          iVar24 = piVar17[0x38];
          puVar7[0x37] = 0;
          puVar7[0x38] = 0;
          uVar21 = iVar24 - iVar12;
          puVar7[0x39] = 0;
          pvVar10 = (void *)((void *)0x0);
          if ((int)uVar21 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar10 = (void *)(operator_new(uVar21));
          }
          puVar7[0x37] = pvVar10;
          puVar7[0x39] = (int)pvVar10 + uVar21;
          puVar7[0x38] = pvVar10;
          uVar21 = piVar17[0x38] - piVar17[0x37];
          if (uVar21 >> 2 != 0) {
            pvVar10 = (void *)(memmove(pvVar10,(void *)piVar17[0x37],uVar21));
          }
          iVar12 = piVar17[0x3a];
          puVar7[0x38] = (int)pvVar10 + uVar21;
          iVar24 = piVar17[0x3b];
          puVar7[0x3a] = 0;
          puVar7[0x3b] = 0;
          uVar21 = iVar24 - iVar12;
          puVar7[0x3c] = 0;
          pvVar10 = (void *)((void *)0x0);
          if ((int)uVar21 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar10 = (void *)(operator_new(uVar21));
          }
          puVar7[0x3a] = pvVar10;
          puVar7[0x3c] = (int)pvVar10 + uVar21;
          puVar7[0x3b] = pvVar10;
          uVar21 = piVar17[0x3b] - piVar17[0x3a];
          if (uVar21 >> 2 != 0) {
            pvVar10 = (void *)(memmove(pvVar10,(void *)piVar17[0x3a],uVar21));
          }
          iVar24 = piVar17[0x3e];
          iVar12 = piVar17[0x3d];
          puVar7[0x3b] = (int)pvVar10 + uVar21;
          puVar7[0x3d] = 0;
          uVar21 = iVar24 - iVar12;
          puVar7[0x3e] = 0;
          puVar7[0x3f] = 0;
          pvVar10 = (void *)((void *)0x0);
          if ((int)uVar21 >> 4 != 0) {
            if (0xfffffff < (uint)((int)uVar21 >> 4)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar10 = (void *)(operator_new(uVar21));
          }
          puVar7[0x3d] = pvVar10;
          puVar7[0x3f] = (int)pvVar10 + uVar21;
          puVar7[0x3e] = pvVar10;
          uVar21 = piVar17[0x3e] - piVar17[0x3d];
          if (uVar21 >> 4 != 0) {
            pvVar10 = (void *)(memmove(pvVar10,(void *)piVar17[0x3d],uVar21));
          }
          iVar15 = piVar17[0x41];
          iVar22 = piVar17[0x40];
          iVar24 = piVar17[0x43];
          iVar12 = piVar17[0x44];
          iVar13 = piVar17[0x42];
          puVar7[0x3e] = (int)pvVar10 + uVar21;
          puVar7[0x41] = iVar15;
          puVar7[0x40] = iVar22;
          puVar7[0x42] = iVar13;
          puVar7[0x43] = iVar24;
          puVar7[0x44] = iVar12;
          iVar12 = piVar17[0x46];
          iVar24 = *(int *)(param_1 + 0x88);
          puVar7[0x45] = piVar17[0x45];
          puVar7[0x46] = iVar12;
          iVar12 = piVar17[0x48];
          iVar13 = piVar17[0x49];
          iVar15 = piVar17[0x4a];
          puVar7[0x47] = piVar17[0x47];
          puVar7[0x48] = iVar12;
          puVar7[0x49] = iVar13;
          puVar7[0x4a] = iVar15;
        }
        local_1b8 = (undefined4 *)(local_1b8 + 0x4b);
      }
      uVar21 = (*(int *)(param_1 + 0x8c) - iVar24 >> 2) * -0x69d0369d;
      iVar12 = iVar19;
      if (uVar21 - 1 == uVar20) {
        if (local_1b8 != local_1b4) {
          if (local_1b8 != (undefined4 *)0x0) {
            FUN_000fc0e8((undefined4 *)(local_1b8),(int *)((int *)(iVar24 + iVar19)));
            iVar24 = *(int *)(param_1 + 0x88);
            uVar21 = (*(int *)(param_1 + 0x8c) - iVar24 >> 2) * -0x69d0369d;
          }
          uVar20 = uVar20 + 1;
          local_1b8 = (undefined4 *)(local_1b8 + 0x4b);
          if (uVar21 <= uVar20) break;
          goto LAB_000fea34;
        }
        FUN_000fcc0c((undefined4 *)(&local_1bc),(int *)((int *)(iVar24 + iVar19)));
        iVar24 = *(int *)(param_1 + 0x88);
        uVar21 = (*(int *)(param_1 + 0x8c) - iVar24 >> 2) * -0x69d0369d;
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 < uVar21);
  }
  FUN_000fc7e4((int *)((int *)(param_1 + 0x88)),(int *)((int *)&local_1bc));
  puVar7 = (undefined4 *)(local_1b8);
  puVar8 = (undefined4 *)(local_1bc);
  if (local_1bc != local_1b8) {
    do {
      puVar18 = (undefined4 *)(puVar8 + 0x4b);
      FUN_000ffaf8((undefined4 *)(puVar8));
      puVar8 = (undefined4 *)(puVar18);
    } while (puVar7 != puVar18);
    puVar7 = (undefined4 *)(local_1bc);
  }
  if (puVar7 != (undefined4 *)0x0) {
    operator_delete(puVar7);
  }
  return;
}

