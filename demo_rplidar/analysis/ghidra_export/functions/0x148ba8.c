
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_00148ba8(float param_1,float param_2,float param_3,float param_4,undefined4 *param_5,
            void *param_6,int param_7,undefined4 *param_8)

{
  void *pvVar1;
  int *extraout_r0;
  void *__dest;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  int iVar19;
  int iVar20;
  undefined4 *local_624;
  int local_60c;
  int *local_608;
  int *local_604;
  undefined4 local_600;
  void *local_5fc;
  int local_5f8;
  int local_5f4;
  undefined4 *local_5f0;
  undefined4 *local_5ec;
  undefined4 *local_5e8;
  void *local_5e4;
  int *local_5e0;
  int *local_5dc;
  float local_5d8 [180];
  undefined1 auStack_308 [720];
  float fStack_38;
  
  memcpy(local_5d8,(void *)((int)param_6 + 0x2d0),0x2d0);
  memcpy(auStack_308,param_6,0x2d0);
  pfVar3 = (float *)(local_5d8);
  do {
    pfVar4 = (float *)(pfVar3 + 1);
    if (1.0 < *pfVar3) {
      *pfVar3 = 0.0;
    }
    pfVar3 = (float *)(pfVar4);
  } while (pfVar4 != &fStack_38);
  local_608 = (int *)((int *)0x0);
  local_604 = (int *)((int *)0x0);
  local_600 = 0;
  local_5fc = (void *)((void *)0x0);
  local_5f8 = 0;
  local_5f4 = 0;
  local_5fc = (void *)(operator_new(0x5a0));
  iVar11 = (int)local_5fc + 0x5a0;
  local_5f4 = iVar11;
  memcpy(local_5fc,local_5d8,0x5a0);
  local_5f8 = iVar11;
  iVar11 = pthread_mutex_lock((pthread_mutex_t *)(param_5 + 1));
  if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar11);
  }
  FUN_000fbd10((int *)((int *)*param_5),(int *)((int *)&local_5fc));
  FUN_000ff51c((int *)((int *)*param_5),(int *)((int *)&local_608),(int)(1));
  pthread_mutex_unlock((pthread_mutex_t *)(param_5 + 1));
  piVar15 = (int *)(local_604);
  uVar6 = 0;
  local_5f0 = (undefined4 *)((undefined4 *)0x0);
  local_5ec = (undefined4 *)((undefined4 *)0x0);
  local_5e8 = (undefined4 *)((undefined4 *)0x0);
  piVar8 = (int *)(local_608);
  if (local_608 == local_604) goto LAB_00149408;
LAB_00148cac:
  do {
    iVar11 = FUN_0014851c(param_1,param_2,param_3,param_4,(undefined4)(param_5),(int)((int)local_5d8),(int)((int)piVar8),(int)(param_7)
                         );
    puVar7 = (undefined4 *)(local_5ec);
    if (iVar11 != 0) {
      if (local_5ec != local_5e8) {
        puVar9 = (undefined4 *)((undefined4 *)0x0);
        if (local_5ec != (undefined4 *)0x0) {
          iVar11 = *piVar8;
          iVar16 = piVar8[1];
          *local_5ec = 0;
          local_5ec[1] = 0;
          uVar17 = iVar16 - iVar11;
          local_5ec[2] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar17));
          }
          *puVar7 = pvVar1;
          puVar7[2] = uVar17 + (int)pvVar1;
          puVar7[1] = pvVar1;
          uVar17 = piVar8[1] - *piVar8;
          if (uVar17 >> 2 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)*piVar8,uVar17));
          }
          puVar7[1] = (int)pvVar1 + uVar17;
          iVar11 = piVar8[3];
          iVar16 = piVar8[4];
          puVar7[3] = 0;
          puVar7[4] = 0;
          uVar17 = iVar16 - iVar11;
          puVar7[5] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar17));
          }
          puVar7[3] = pvVar1;
          puVar7[5] = uVar17 + (int)pvVar1;
          puVar7[4] = pvVar1;
          uVar17 = piVar8[4] - piVar8[3];
          if (uVar17 >> 2 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)piVar8[3],uVar17));
          }
          iVar16 = piVar8[7];
          iVar11 = piVar8[6];
          puVar7[4] = (int)pvVar1 + uVar17;
          puVar7[6] = 0;
          uVar17 = iVar16 - iVar11;
          puVar7[7] = 0;
          puVar7[8] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar17));
          }
          puVar7[6] = pvVar1;
          puVar7[8] = uVar17 + (int)pvVar1;
          puVar7[7] = pvVar1;
          uVar17 = piVar8[7] - piVar8[6];
          if (uVar17 >> 2 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)piVar8[6],uVar17));
          }
          puVar7[7] = (int)pvVar1 + uVar17;
          iVar11 = piVar8[9];
          iVar16 = piVar8[10];
          puVar7[9] = 0;
          puVar7[10] = 0;
          uVar17 = iVar16 - iVar11;
          puVar7[0xb] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar17));
          }
          puVar7[9] = pvVar1;
          puVar7[0xb] = uVar17 + (int)pvVar1;
          puVar7[10] = pvVar1;
          uVar17 = piVar8[10] - piVar8[9];
          if (uVar17 >> 2 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)piVar8[9],uVar17));
          }
          puVar7[10] = (int)pvVar1 + uVar17;
          iVar11 = piVar8[0xc];
          iVar16 = piVar8[0xd];
          puVar7[0xc] = 0;
          puVar7[0xd] = 0;
          uVar17 = iVar16 - iVar11;
          puVar7[0xe] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar17));
          }
          puVar7[0xc] = pvVar1;
          puVar7[0xe] = uVar17 + (int)pvVar1;
          puVar7[0xd] = pvVar1;
          uVar17 = piVar8[0xd] - piVar8[0xc];
          if (uVar17 >> 2 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)piVar8[0xc],uVar17));
          }
          puVar7[0xd] = (int)pvVar1 + uVar17;
          iVar11 = piVar8[0xf];
          iVar16 = piVar8[0x10];
          puVar7[0xf] = 0;
          puVar7[0x10] = 0;
          uVar17 = iVar16 - iVar11;
          puVar7[0x11] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar17));
          }
          puVar7[0xf] = pvVar1;
          puVar7[0x11] = uVar17 + (int)pvVar1;
          puVar7[0x10] = pvVar1;
          uVar17 = piVar8[0x10] - piVar8[0xf];
          if (uVar17 >> 2 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)piVar8[0xf],uVar17));
          }
          puVar7[0x10] = (int)pvVar1 + uVar17;
          iVar11 = piVar8[0x12];
          iVar16 = piVar8[0x13];
          puVar7[0x12] = 0;
          puVar7[0x13] = 0;
          uVar17 = iVar16 - iVar11;
          puVar7[0x14] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar17));
          }
          puVar7[0x12] = pvVar1;
          puVar7[0x14] = uVar17 + (int)pvVar1;
          puVar7[0x13] = pvVar1;
          uVar17 = piVar8[0x13] - piVar8[0x12];
          if (uVar17 >> 2 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)piVar8[0x12],uVar17));
          }
          puVar7[0x13] = (int)pvVar1 + uVar17;
          iVar11 = piVar8[0x15];
          iVar16 = piVar8[0x16];
          puVar7[0x15] = 0;
          puVar7[0x16] = 0;
          uVar17 = iVar16 - iVar11;
          puVar7[0x17] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar17));
          }
          puVar7[0x15] = pvVar1;
          puVar7[0x17] = uVar17 + (int)pvVar1;
          puVar7[0x16] = pvVar1;
          uVar17 = piVar8[0x16] - piVar8[0x15];
          if (uVar17 >> 2 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)piVar8[0x15],uVar17));
          }
          iVar11 = piVar8[0x18];
          iVar16 = piVar8[0x19];
          iVar2 = piVar8[0x1a];
          iVar5 = piVar8[0x1b];
          puVar7[0x16] = (int)pvVar1 + uVar17;
          iVar20 = piVar8[0x23];
          iVar19 = piVar8[0x22];
          puVar7[0x18] = iVar11;
          puVar7[0x19] = iVar16;
          puVar7[0x1a] = iVar2;
          puVar7[0x1b] = iVar5;
          uVar17 = iVar20 - iVar19;
          iVar11 = piVar8[0x1d];
          iVar16 = piVar8[0x1e];
          iVar2 = piVar8[0x1f];
          puVar7[0x1c] = piVar8[0x1c];
          puVar7[0x1d] = iVar11;
          puVar7[0x1e] = iVar16;
          puVar7[0x1f] = iVar2;
          iVar11 = piVar8[0x21];
          puVar7[0x20] = piVar8[0x20];
          puVar7[0x21] = iVar11;
          puVar7[0x22] = 0;
          puVar7[0x23] = 0;
          puVar7[0x24] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar17));
          }
          puVar7[0x22] = pvVar1;
          puVar7[0x24] = (int)pvVar1 + uVar17;
          puVar7[0x23] = pvVar1;
          uVar17 = piVar8[0x23] - piVar8[0x22];
          if (uVar17 >> 2 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)piVar8[0x22],uVar17));
          }
          puVar7[0x23] = (int)pvVar1 + uVar17;
          iVar11 = piVar8[0x25];
          iVar16 = piVar8[0x26];
          puVar7[0x25] = 0;
          puVar7[0x26] = 0;
          uVar17 = iVar16 - iVar11;
          puVar7[0x27] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar17));
          }
          puVar7[0x25] = pvVar1;
          puVar7[0x27] = uVar17 + (int)pvVar1;
          puVar7[0x26] = pvVar1;
          uVar17 = piVar8[0x26] - piVar8[0x25];
          if (uVar17 >> 2 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)piVar8[0x25],uVar17));
          }
          puVar7[0x26] = (int)pvVar1 + uVar17;
          iVar11 = piVar8[0x28];
          iVar16 = piVar8[0x29];
          puVar7[0x28] = 0;
          puVar7[0x29] = 0;
          uVar17 = iVar16 - iVar11;
          puVar7[0x2a] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar17));
          }
          puVar7[0x28] = pvVar1;
          puVar7[0x2a] = uVar17 + (int)pvVar1;
          puVar7[0x29] = pvVar1;
          uVar17 = piVar8[0x29] - piVar8[0x28];
          if (uVar17 >> 2 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)piVar8[0x28],uVar17));
          }
          puVar7[0x29] = (int)pvVar1 + uVar17;
          iVar11 = piVar8[0x2b];
          iVar16 = piVar8[0x2c];
          puVar7[0x2b] = 0;
          puVar7[0x2c] = 0;
          uVar17 = iVar16 - iVar11;
          puVar7[0x2d] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar17));
          }
          puVar7[0x2b] = pvVar1;
          puVar7[0x2d] = uVar17 + (int)pvVar1;
          puVar7[0x2c] = pvVar1;
          uVar17 = piVar8[0x2c] - piVar8[0x2b];
          if (uVar17 >> 2 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)piVar8[0x2b],uVar17));
          }
          puVar7[0x2c] = (int)pvVar1 + uVar17;
          iVar11 = piVar8[0x2e];
          iVar16 = piVar8[0x2f];
          puVar7[0x2e] = 0;
          puVar7[0x2f] = 0;
          uVar17 = iVar16 - iVar11;
          puVar7[0x30] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar17));
          }
          puVar7[0x2e] = pvVar1;
          puVar7[0x30] = uVar17 + (int)pvVar1;
          puVar7[0x2f] = pvVar1;
          uVar17 = piVar8[0x2f] - piVar8[0x2e];
          if (uVar17 >> 2 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)piVar8[0x2e],uVar17));
          }
          puVar7[0x2f] = (int)pvVar1 + uVar17;
          iVar11 = piVar8[0x31];
          iVar16 = piVar8[0x32];
          puVar7[0x31] = 0;
          puVar7[0x32] = 0;
          uVar17 = iVar16 - iVar11;
          puVar7[0x33] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar17));
          }
          puVar7[0x31] = pvVar1;
          puVar7[0x33] = uVar17 + (int)pvVar1;
          puVar7[0x32] = pvVar1;
          uVar17 = piVar8[0x32] - piVar8[0x31];
          if (uVar17 >> 2 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)piVar8[0x31],uVar17));
          }
          puVar7[0x32] = (int)pvVar1 + uVar17;
          iVar11 = piVar8[0x34];
          iVar16 = piVar8[0x35];
          puVar7[0x34] = 0;
          puVar7[0x35] = 0;
          uVar17 = iVar16 - iVar11;
          puVar7[0x36] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar17));
          }
          puVar7[0x34] = pvVar1;
          puVar7[0x36] = uVar17 + (int)pvVar1;
          puVar7[0x35] = pvVar1;
          uVar17 = piVar8[0x35] - piVar8[0x34];
          if (uVar17 >> 2 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)piVar8[0x34],uVar17));
          }
          puVar7[0x35] = (int)pvVar1 + uVar17;
          iVar11 = piVar8[0x37];
          iVar16 = piVar8[0x38];
          puVar7[0x37] = 0;
          puVar7[0x38] = 0;
          uVar17 = iVar16 - iVar11;
          puVar7[0x39] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar17));
          }
          puVar7[0x37] = pvVar1;
          puVar7[0x39] = uVar17 + (int)pvVar1;
          puVar7[0x38] = pvVar1;
          uVar17 = piVar8[0x38] - piVar8[0x37];
          if (uVar17 >> 2 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)piVar8[0x37],uVar17));
          }
          puVar7[0x38] = (int)pvVar1 + uVar17;
          iVar11 = piVar8[0x3a];
          iVar16 = piVar8[0x3b];
          puVar7[0x3a] = 0;
          puVar7[0x3b] = 0;
          uVar17 = iVar16 - iVar11;
          puVar7[0x3c] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar17));
          }
          puVar7[0x3a] = pvVar1;
          puVar7[0x3c] = uVar17 + (int)pvVar1;
          puVar7[0x3b] = pvVar1;
          uVar17 = piVar8[0x3b] - piVar8[0x3a];
          if (uVar17 >> 2 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)piVar8[0x3a],uVar17));
          }
          iVar16 = piVar8[0x3e];
          iVar11 = piVar8[0x3d];
          puVar7[0x3b] = (int)pvVar1 + uVar17;
          puVar7[0x3d] = 0;
          uVar17 = iVar16 - iVar11;
          puVar7[0x3e] = 0;
          puVar7[0x3f] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar17 >> 4 != 0) {
            if (0xfffffff < (uint)((int)uVar17 >> 4)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar17));
          }
          puVar7[0x3d] = pvVar1;
          puVar7[0x3f] = uVar17 + (int)pvVar1;
          puVar7[0x3e] = pvVar1;
          uVar17 = piVar8[0x3e] - piVar8[0x3d];
          if (uVar17 >> 4 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)piVar8[0x3d],uVar17));
          }
          iVar11 = piVar8[0x43];
          iVar16 = piVar8[0x44];
          puVar7[0x40] = piVar8[0x40];
          puVar7[0x3e] = (int)pvVar1 + uVar17;
          puVar7[0x41] = piVar8[0x41];
          puVar7[0x42] = piVar8[0x42];
          puVar7[0x43] = iVar11;
          puVar7[0x44] = iVar16;
          iVar11 = piVar8[0x46];
          puVar7[0x45] = piVar8[0x45];
          puVar7[0x46] = iVar11;
          iVar11 = piVar8[0x48];
          iVar16 = piVar8[0x49];
          iVar2 = piVar8[0x4a];
          puVar7[0x47] = piVar8[0x47];
          puVar7[0x48] = iVar11;
          puVar7[0x49] = iVar16;
          puVar7[0x4a] = iVar2;
          puVar9 = (undefined4 *)(local_5ec);
        }
        local_5ec = (undefined4 *)(puVar9 + 0x4b);
        piVar8 = (int *)(piVar8 + 0x4b);
        if (piVar15 == piVar8) break;
        goto LAB_00148cac;
      }
      FUN_000fcc0c((undefined4 *)(&local_5f0),(int *)(piVar8));
    }
    piVar8 = (int *)(piVar8 + 0x4b);
  } while (piVar15 != piVar8);
  local_624 = (undefined4 *)(local_5ec);
  if (local_5f0 == local_5ec) {
    uVar6 = 0;
  }
  else {
    puVar9 = (undefined4 *)((undefined4 *)*param_8);
    puVar7 = (undefined4 *)((undefined4 *)param_8[1]);
    if (puVar9 == puVar7) {
      param_8[1] = puVar9;
    }
    else {
      puVar14 = (undefined4 *)(puVar9);
      do {
        if ((void *)*puVar14 != (void *)0x0) {
          operator_delete((void *)*puVar14);
        }
        puVar14 = (undefined4 *)(puVar14 + 3);
      } while (puVar7 != puVar14);
      param_8[1] = puVar9;
      local_624 = (undefined4 *)(local_5ec);
      if (local_5f0 == local_5ec) {
        uVar6 = 1;
        goto LAB_00149400;
      }
    }
    puVar7 = (undefined4 *)(local_5ec);
    puVar9 = (undefined4 *)(local_5f0);
    do {
      local_5e4 = (void *)((void *)0x0);
      local_5e0 = (int *)((int *)0x0);
      local_5dc = (int *)((int *)0x0);
      FUN_000ffbbc();
      puVar12 = (uint *)((uint *)*extraout_r0);
      puVar18 = (uint *)((uint *)extraout_r0[1]);
      while (puVar13 = (uint *)(puVar12), puVar12 != puVar18) {
        while( true ) {
          puVar12 = (uint *)(puVar13 + 1);
          uVar17 = *puVar13;
          if (uVar17 < 0xb4) {
            local_60c = uVar17 + 0xb4;
          }
          else {
            local_60c = uVar17 - 0xb4;
          }
          if (local_5e0 != local_5dc) break;
          FUN_00148b2c((int *)((int *)&local_5e4),(undefined4 *)(&local_60c));
          puVar13 = (uint *)(puVar12);
          if (puVar18 == puVar12) goto LAB_0014935c;
        }
        if (local_5e0 != (int *)0x0) {
          *local_5e0 = local_60c;
        }
        local_5e0 = (int *)(local_5e0 + 1);
      }
LAB_0014935c:
      puVar14 = (undefined4 *)((undefined4 *)param_8[1]);
      if (puVar14 == (undefined4 *)param_8[2]) {
        FUN_00148960((undefined4 *)(param_8),(int *)((int *)&local_5e4));
        pvVar1 = (void *)(local_5e4);
      }
      else {
        if (puVar14 == (undefined4 *)0x0) {
          iVar11 = 0;
          pvVar1 = (void *)(local_5e4);
        }
        else {
          puVar14[2] = 0;
          puVar14[1] = 0;
          uVar17 = (int)local_5e0 - (int)local_5e4;
          *puVar14 = 0;
          __dest = (void *)((void *)0x0);
          if ((int)uVar17 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar17 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            __dest = (void *)(operator_new(uVar17));
          }
          pvVar1 = (void *)(local_5e4);
          *puVar14 = __dest;
          puVar14[1] = __dest;
          puVar14[2] = (int)__dest + uVar17;
          uVar17 = (int)local_5e0 - (int)local_5e4;
          if (uVar17 >> 2 != 0) {
            __dest = (void *)(memmove(__dest,local_5e4,uVar17));
          }
          puVar14[1] = (int)__dest + uVar17;
          iVar11 = param_8[1];
        }
        param_8[1] = iVar11 + 0xc;
      }
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
      puVar14 = (undefined4 *)(local_5ec);
      puVar9 = (undefined4 *)(puVar9 + 0x4b);
    } while (puVar7 != puVar9);
    local_624 = (undefined4 *)(local_5f0);
    puVar7 = (undefined4 *)(local_5f0);
    if (local_5f0 == local_5ec) {
      uVar6 = 1;
    }
    else {
      do {
        puVar9 = (undefined4 *)(puVar7 + 0x4b);
        FUN_000ffaf8((undefined4 *)(puVar7));
        puVar7 = (undefined4 *)(puVar9);
      } while (puVar9 != puVar14);
      uVar6 = 1;
      local_624 = (undefined4 *)(local_5f0);
    }
  }
LAB_00149400:
  if (local_624 != (undefined4 *)0x0) {
    operator_delete(local_624);
  }
LAB_00149408:
  if (local_5fc != (void *)0x0) {
    operator_delete(local_5fc);
  }
  piVar15 = (int *)(local_604);
  piVar8 = (int *)(local_608);
  if (local_608 != local_604) {
    do {
      piVar10 = (int *)(piVar8 + 0x4b);
      FUN_000ffaf8((undefined4 *)(piVar8));
      piVar8 = (int *)(piVar10);
    } while (piVar15 != piVar10);
    piVar15 = (int *)(local_608);
  }
  if (piVar15 != (int *)0x0) {
    operator_delete(piVar15);
  }
  return uVar6;
}

