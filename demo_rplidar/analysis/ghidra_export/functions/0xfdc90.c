
void FUN_000fdc90(int param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *extraout_r0;
  void *pvVar5;
  undefined4 *extraout_r0_00;
  undefined4 *extraout_r0_01;
  undefined4 *extraout_r0_02;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int local_5c;
  int local_58;
  int local_4c;
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  int local_30;
  int local_2c;
  
  local_4c = *(int *)(param_1 + 0x78);
  iVar6 = param_2[1] - *param_2 >> 2;
  if (0 < iVar6 - local_4c) {
    puVar3 = (undefined4 *)((undefined4 *)(local_4c * 4));
    iVar7 = (iVar6 - local_4c) + local_4c;
    local_58 = 0;
    puVar4 = (undefined4 *)(puVar3);
    do {
      local_40 = (int *)((int *)0x0);
      local_3c = (int *)((int *)0x0);
      local_38 = 0;
      if (local_4c <= iVar6) {
        iVar17 = local_58 + (int)puVar3;
        local_5c = local_4c;
        do {
          local_34 = (undefined4 *)((undefined4 *)0x0);
          uVar9 = iVar17 - local_58;
          local_30 = 0;
          iVar11 = *param_2;
          uVar12 = (int)uVar9 >> 2;
          local_2c = 0;
          if (uVar12 == 0) {
            puVar4 = (undefined4 *)((undefined4 *)0x0);
          }
          if (uVar12 != 0) {
            if (0x3fffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            puVar4 = (undefined4 *)(operator_new(uVar9));
          }
          iVar15 = (int)puVar4 + uVar9;
          local_34 = (undefined4 *)(puVar4);
          local_2c = iVar15;
          if (uVar12 != 0) {
            memmove(puVar4,(void *)(iVar11 + local_58),uVar9);
          }
          puVar13 = (undefined4 *)(*(undefined4 **)(param_1 + 0x8c));
          local_30 = iVar15;
          for (puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 0x88)); puVar4 != puVar13; puVar4 = (undefined4 *)(puVar4 + 0x4b))
          {
            bVar2 = FUN_00100ad4((undefined4 *)(puVar4),(undefined4 *)(&local_34));
            if (bVar2) goto LAB_000fdd4c;
          }
          iVar11 = FUN_000fd8e4((int)(param_1),(int *)((int *)&local_34),(undefined4 *)(&local_40));
          if (iVar11 == 0) {
LAB_000fdd4c:
            puVar4 = (undefined4 *)(local_34);
            if (local_34 != (undefined4 *)0x0) {
              operator_delete(local_34);
              puVar4 = (undefined4 *)(extraout_r0);
            }
            break;
          }
          puVar4 = (undefined4 *)(local_34);
          if (local_34 != (undefined4 *)0x0) {
            operator_delete(local_34);
            puVar4 = (undefined4 *)(extraout_r0_01);
          }
          iVar17 = iVar17 + 4;
          local_5c = local_5c + 1;
        } while (local_5c <= iVar6);
        piVar1 = (int *)(local_40);
        piVar14 = (int *)(local_3c);
        if (local_40 != local_3c) {
          puVar13 = (undefined4 *)(*(undefined4 **)(param_1 + 0x8c));
          if (puVar13 == *(undefined4 **)(param_1 + 0x90)) {
            FUN_000fcc0c((undefined4 *)((undefined4 *)(param_1 + 0x88)),(int *)(local_40));
            puVar4 = (undefined4 *)(extraout_r0_02);
          }
          else {
            iVar17 = 0;
            if (puVar13 != (undefined4 *)0x0) {
              iVar17 = *local_40;
              iVar11 = local_40[1];
              *puVar13 = 0;
              puVar13[1] = 0;
              uVar9 = iVar11 - iVar17;
              puVar13[2] = 0;
              pvVar5 = (void *)((void *)0x0);
              if ((int)uVar9 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar5 = (void *)(operator_new(uVar9));
              }
              *puVar13 = pvVar5;
              puVar13[2] = uVar9 + (int)pvVar5;
              puVar13[1] = pvVar5;
              uVar9 = piVar1[1] - *piVar1;
              if (uVar9 >> 2 != 0) {
                pvVar5 = (void *)(memmove(pvVar5,(void *)*piVar1,uVar9));
              }
              iVar17 = piVar1[3];
              puVar13[1] = (int)pvVar5 + uVar9;
              iVar11 = piVar1[4];
              puVar13[3] = 0;
              puVar13[4] = 0;
              uVar9 = iVar11 - iVar17;
              puVar13[5] = 0;
              pvVar5 = (void *)((void *)0x0);
              if ((int)uVar9 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar5 = (void *)(operator_new(uVar9));
              }
              puVar13[3] = pvVar5;
              puVar13[5] = uVar9 + (int)pvVar5;
              puVar13[4] = pvVar5;
              uVar9 = piVar1[4] - piVar1[3];
              if (uVar9 >> 2 != 0) {
                pvVar5 = (void *)(memmove(pvVar5,(void *)piVar1[3],uVar9));
              }
              iVar11 = piVar1[7];
              iVar17 = piVar1[6];
              puVar13[4] = (int)pvVar5 + uVar9;
              puVar13[6] = 0;
              uVar9 = iVar11 - iVar17;
              puVar13[7] = 0;
              puVar13[8] = 0;
              pvVar5 = (void *)((void *)0x0);
              if ((int)uVar9 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar5 = (void *)(operator_new(uVar9));
              }
              puVar13[6] = pvVar5;
              puVar13[8] = uVar9 + (int)pvVar5;
              puVar13[7] = pvVar5;
              uVar9 = piVar1[7] - piVar1[6];
              if (uVar9 >> 2 != 0) {
                pvVar5 = (void *)(memmove(pvVar5,(void *)piVar1[6],uVar9));
              }
              iVar17 = piVar1[9];
              puVar13[7] = (int)pvVar5 + uVar9;
              iVar11 = piVar1[10];
              puVar13[9] = 0;
              puVar13[10] = 0;
              uVar9 = iVar11 - iVar17;
              puVar13[0xb] = 0;
              pvVar5 = (void *)((void *)0x0);
              if ((int)uVar9 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar5 = (void *)(operator_new(uVar9));
              }
              puVar13[9] = pvVar5;
              puVar13[0xb] = uVar9 + (int)pvVar5;
              puVar13[10] = pvVar5;
              uVar9 = piVar1[10] - piVar1[9];
              if (uVar9 >> 2 != 0) {
                pvVar5 = (void *)(memmove(pvVar5,(void *)piVar1[9],uVar9));
              }
              iVar17 = piVar1[0xc];
              puVar13[10] = (int)pvVar5 + uVar9;
              iVar11 = piVar1[0xd];
              puVar13[0xc] = 0;
              puVar13[0xd] = 0;
              uVar9 = iVar11 - iVar17;
              puVar13[0xe] = 0;
              pvVar5 = (void *)((void *)0x0);
              if ((int)uVar9 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar5 = (void *)(operator_new(uVar9));
              }
              puVar13[0xc] = pvVar5;
              puVar13[0xe] = uVar9 + (int)pvVar5;
              puVar13[0xd] = pvVar5;
              uVar9 = piVar1[0xd] - piVar1[0xc];
              if (uVar9 >> 2 != 0) {
                pvVar5 = (void *)(memmove(pvVar5,(void *)piVar1[0xc],uVar9));
              }
              iVar17 = piVar1[0xf];
              puVar13[0xd] = (int)pvVar5 + uVar9;
              iVar11 = piVar1[0x10];
              puVar13[0xf] = 0;
              puVar13[0x10] = 0;
              uVar9 = iVar11 - iVar17;
              puVar13[0x11] = 0;
              pvVar5 = (void *)((void *)0x0);
              if ((int)uVar9 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar5 = (void *)(operator_new(uVar9));
              }
              puVar13[0xf] = pvVar5;
              puVar13[0x11] = uVar9 + (int)pvVar5;
              puVar13[0x10] = pvVar5;
              uVar9 = piVar1[0x10] - piVar1[0xf];
              if (uVar9 >> 2 != 0) {
                pvVar5 = (void *)(memmove(pvVar5,(void *)piVar1[0xf],uVar9));
              }
              iVar17 = piVar1[0x12];
              puVar13[0x10] = (int)pvVar5 + uVar9;
              iVar11 = piVar1[0x13];
              puVar13[0x12] = 0;
              puVar13[0x13] = 0;
              uVar9 = iVar11 - iVar17;
              puVar13[0x14] = 0;
              pvVar5 = (void *)((void *)0x0);
              if ((int)uVar9 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar5 = (void *)(operator_new(uVar9));
              }
              puVar13[0x12] = pvVar5;
              puVar13[0x14] = uVar9 + (int)pvVar5;
              puVar13[0x13] = pvVar5;
              uVar9 = piVar1[0x13] - piVar1[0x12];
              if (uVar9 >> 2 != 0) {
                pvVar5 = (void *)(memmove(pvVar5,(void *)piVar1[0x12],uVar9));
              }
              iVar17 = piVar1[0x15];
              puVar13[0x13] = (int)pvVar5 + uVar9;
              iVar11 = piVar1[0x16];
              puVar13[0x15] = 0;
              puVar13[0x16] = 0;
              uVar9 = iVar11 - iVar17;
              puVar13[0x17] = 0;
              pvVar5 = (void *)((void *)0x0);
              if ((int)uVar9 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar5 = (void *)(operator_new(uVar9));
              }
              puVar13[0x15] = pvVar5;
              puVar13[0x17] = uVar9 + (int)pvVar5;
              puVar13[0x16] = pvVar5;
              uVar9 = piVar1[0x16] - piVar1[0x15];
              if (uVar9 >> 2 != 0) {
                pvVar5 = (void *)(memmove(pvVar5,(void *)piVar1[0x15],uVar9));
              }
              iVar17 = piVar1[0x18];
              iVar11 = piVar1[0x19];
              iVar15 = piVar1[0x1a];
              iVar8 = piVar1[0x1b];
              iVar16 = piVar1[0x22];
              puVar13[0x16] = (int)pvVar5 + uVar9;
              puVar13[0x18] = iVar17;
              puVar13[0x19] = iVar11;
              puVar13[0x1a] = iVar15;
              puVar13[0x1b] = iVar8;
              iVar17 = piVar1[0x1d];
              iVar11 = piVar1[0x1e];
              iVar15 = piVar1[0x1f];
              uVar9 = piVar1[0x23] - iVar16;
              puVar13[0x1c] = piVar1[0x1c];
              puVar13[0x1d] = iVar17;
              puVar13[0x1e] = iVar11;
              puVar13[0x1f] = iVar15;
              iVar17 = piVar1[0x21];
              puVar13[0x20] = piVar1[0x20];
              puVar13[0x21] = iVar17;
              puVar13[0x22] = 0;
              puVar13[0x23] = 0;
              puVar13[0x24] = 0;
              pvVar5 = (void *)((void *)0x0);
              if ((int)uVar9 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar5 = (void *)(operator_new(uVar9));
              }
              puVar13[0x22] = pvVar5;
              puVar13[0x24] = (int)pvVar5 + uVar9;
              puVar13[0x23] = pvVar5;
              uVar9 = piVar1[0x23] - piVar1[0x22];
              if (uVar9 >> 2 != 0) {
                pvVar5 = (void *)(memmove(pvVar5,(void *)piVar1[0x22],uVar9));
              }
              iVar17 = piVar1[0x25];
              puVar13[0x23] = (int)pvVar5 + uVar9;
              iVar11 = piVar1[0x26];
              puVar13[0x25] = 0;
              puVar13[0x26] = 0;
              uVar9 = iVar11 - iVar17;
              puVar13[0x27] = 0;
              pvVar5 = (void *)((void *)0x0);
              if ((int)uVar9 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar5 = (void *)(operator_new(uVar9));
              }
              puVar13[0x25] = pvVar5;
              puVar13[0x27] = uVar9 + (int)pvVar5;
              puVar13[0x26] = pvVar5;
              uVar9 = piVar1[0x26] - piVar1[0x25];
              if (uVar9 >> 2 != 0) {
                pvVar5 = (void *)(memmove(pvVar5,(void *)piVar1[0x25],uVar9));
              }
              iVar17 = piVar1[0x28];
              puVar13[0x26] = (int)pvVar5 + uVar9;
              iVar11 = piVar1[0x29];
              puVar13[0x28] = 0;
              puVar13[0x29] = 0;
              uVar9 = iVar11 - iVar17;
              puVar13[0x2a] = 0;
              pvVar5 = (void *)((void *)0x0);
              if ((int)uVar9 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar5 = (void *)(operator_new(uVar9));
              }
              puVar13[0x28] = pvVar5;
              puVar13[0x2a] = uVar9 + (int)pvVar5;
              puVar13[0x29] = pvVar5;
              uVar9 = piVar1[0x29] - piVar1[0x28];
              if (uVar9 >> 2 != 0) {
                pvVar5 = (void *)(memmove(pvVar5,(void *)piVar1[0x28],uVar9));
              }
              iVar17 = piVar1[0x2b];
              puVar13[0x29] = (int)pvVar5 + uVar9;
              iVar11 = piVar1[0x2c];
              puVar13[0x2b] = 0;
              puVar13[0x2c] = 0;
              uVar9 = iVar11 - iVar17;
              puVar13[0x2d] = 0;
              pvVar5 = (void *)((void *)0x0);
              if ((int)uVar9 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar5 = (void *)(operator_new(uVar9));
              }
              puVar13[0x2b] = pvVar5;
              puVar13[0x2d] = uVar9 + (int)pvVar5;
              puVar13[0x2c] = pvVar5;
              uVar9 = piVar1[0x2c] - piVar1[0x2b];
              if (uVar9 >> 2 != 0) {
                pvVar5 = (void *)(memmove(pvVar5,(void *)piVar1[0x2b],uVar9));
              }
              iVar17 = piVar1[0x2e];
              puVar13[0x2c] = (int)pvVar5 + uVar9;
              iVar11 = piVar1[0x2f];
              puVar13[0x2e] = 0;
              puVar13[0x2f] = 0;
              uVar9 = iVar11 - iVar17;
              puVar13[0x30] = 0;
              pvVar5 = (void *)((void *)0x0);
              if ((int)uVar9 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar5 = (void *)(operator_new(uVar9));
              }
              puVar13[0x2e] = pvVar5;
              puVar13[0x30] = uVar9 + (int)pvVar5;
              puVar13[0x2f] = pvVar5;
              uVar9 = piVar1[0x2f] - piVar1[0x2e];
              if (uVar9 >> 2 != 0) {
                pvVar5 = (void *)(memmove(pvVar5,(void *)piVar1[0x2e],uVar9));
              }
              iVar17 = piVar1[0x31];
              puVar13[0x2f] = (int)pvVar5 + uVar9;
              iVar11 = piVar1[0x32];
              puVar13[0x31] = 0;
              puVar13[0x32] = 0;
              uVar9 = iVar11 - iVar17;
              puVar13[0x33] = 0;
              pvVar5 = (void *)((void *)0x0);
              if ((int)uVar9 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar5 = (void *)(operator_new(uVar9));
              }
              puVar13[0x31] = pvVar5;
              puVar13[0x33] = uVar9 + (int)pvVar5;
              puVar13[0x32] = pvVar5;
              uVar9 = piVar1[0x32] - piVar1[0x31];
              if (uVar9 >> 2 != 0) {
                pvVar5 = (void *)(memmove(pvVar5,(void *)piVar1[0x31],uVar9));
              }
              iVar17 = piVar1[0x34];
              puVar13[0x32] = (int)pvVar5 + uVar9;
              iVar11 = piVar1[0x35];
              puVar13[0x34] = 0;
              puVar13[0x35] = 0;
              uVar9 = iVar11 - iVar17;
              puVar13[0x36] = 0;
              pvVar5 = (void *)((void *)0x0);
              if ((int)uVar9 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar5 = (void *)(operator_new(uVar9));
              }
              puVar13[0x34] = pvVar5;
              puVar13[0x36] = uVar9 + (int)pvVar5;
              puVar13[0x35] = pvVar5;
              uVar9 = piVar1[0x35] - piVar1[0x34];
              if (uVar9 >> 2 != 0) {
                pvVar5 = (void *)(memmove(pvVar5,(void *)piVar1[0x34],uVar9));
              }
              iVar17 = piVar1[0x37];
              puVar13[0x35] = (int)pvVar5 + uVar9;
              iVar11 = piVar1[0x38];
              puVar13[0x37] = 0;
              puVar13[0x38] = 0;
              uVar9 = iVar11 - iVar17;
              puVar13[0x39] = 0;
              pvVar5 = (void *)((void *)0x0);
              if ((int)uVar9 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar5 = (void *)(operator_new(uVar9));
              }
              puVar13[0x37] = pvVar5;
              puVar13[0x39] = uVar9 + (int)pvVar5;
              puVar13[0x38] = pvVar5;
              uVar9 = piVar1[0x38] - piVar1[0x37];
              if (uVar9 >> 2 != 0) {
                pvVar5 = (void *)(memmove(pvVar5,(void *)piVar1[0x37],uVar9));
              }
              iVar17 = piVar1[0x3a];
              puVar13[0x38] = (int)pvVar5 + uVar9;
              iVar11 = piVar1[0x3b];
              puVar13[0x3a] = 0;
              puVar13[0x3b] = 0;
              uVar9 = iVar11 - iVar17;
              puVar13[0x3c] = 0;
              pvVar5 = (void *)((void *)0x0);
              if ((int)uVar9 >> 2 != 0) {
                if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar5 = (void *)(operator_new(uVar9));
              }
              puVar13[0x3a] = pvVar5;
              puVar13[0x3c] = uVar9 + (int)pvVar5;
              puVar13[0x3b] = pvVar5;
              uVar9 = piVar1[0x3b] - piVar1[0x3a];
              if (uVar9 >> 2 != 0) {
                pvVar5 = (void *)(memmove(pvVar5,(void *)piVar1[0x3a],uVar9));
              }
              iVar11 = piVar1[0x3e];
              iVar17 = piVar1[0x3d];
              puVar13[0x3b] = (int)pvVar5 + uVar9;
              puVar13[0x3d] = 0;
              uVar9 = iVar11 - iVar17;
              puVar13[0x3e] = 0;
              puVar13[0x3f] = 0;
              pvVar5 = (void *)((void *)0x0);
              if ((int)uVar9 >> 4 != 0) {
                if (0xfffffff < (uint)((int)uVar9 >> 4)) {
                    /* WARNING: Subroutine does not return */
                  std____throw_bad_alloc();
                }
                pvVar5 = (void *)(operator_new(uVar9));
              }
              puVar13[0x3d] = pvVar5;
              puVar13[0x3f] = uVar9 + (int)pvVar5;
              puVar13[0x3e] = pvVar5;
              uVar9 = piVar1[0x3e] - piVar1[0x3d];
              if (uVar9 >> 4 != 0) {
                pvVar5 = (void *)(memmove(pvVar5,(void *)piVar1[0x3d],uVar9));
              }
              iVar17 = piVar1[0x43];
              iVar11 = piVar1[0x44];
              iVar15 = piVar1[0x40];
              puVar13[0x41] = piVar1[0x41];
              puVar13[0x3e] = (int)pvVar5 + uVar9;
              iVar8 = piVar1[0x42];
              puVar13[0x40] = iVar15;
              puVar13[0x42] = iVar8;
              puVar13[0x43] = iVar17;
              puVar13[0x44] = iVar11;
              iVar11 = piVar1[0x46];
              iVar17 = *(int *)(param_1 + 0x8c);
              puVar13[0x45] = piVar1[0x45];
              puVar13[0x46] = iVar11;
              puVar4 = (undefined4 *)((undefined4 *)piVar1[0x47]);
              iVar11 = piVar1[0x48];
              iVar15 = piVar1[0x49];
              iVar8 = piVar1[0x4a];
              puVar13[0x47] = puVar4;
              puVar13[0x48] = iVar11;
              puVar13[0x49] = iVar15;
              puVar13[0x4a] = iVar8;
            }
            *(int *)(param_1 + 0x8c) = iVar17 + 300;
          }
          piVar1 = (int *)(local_3c);
          piVar10 = (int *)(local_40);
          piVar14 = (int *)(local_3c);
          if (local_40 != local_3c) {
            do {
              piVar14 = (int *)(piVar10 + 0x4b);
              puVar4 = (undefined4 *)(FUN_000ffaf8((undefined4 *)(piVar10)));
              piVar10 = (int *)(piVar14);
            } while (piVar14 != piVar1);
            piVar14 = (int *)(local_40);
          }
        }
        if (piVar14 != (int *)0x0) {
          operator_delete(piVar14);
          puVar4 = (undefined4 *)(extraout_r0_00);
        }
      }
      local_58 = local_58 + 4;
      local_4c = local_4c + 1;
    } while (local_4c != iVar7);
  }
  return;
}

