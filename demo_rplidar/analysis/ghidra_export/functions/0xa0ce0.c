
void FUN_000a0ce0(int param_1,undefined1 *param_2,float *param_3,float *param_4)

{
  uint uVar1;
  byte bVar2;
  double *pdVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  short sVar7;
  uint uVar8;
  ushort *puVar9;
  uint in_fpscr;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int local_13c;
  float local_138;
  float local_134 [2];
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined4 local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100 [41];
  
  pdVar3 = (double *)((double *)FUN_000acbdc());
  dVar16 = *pdVar3;
  puVar4 = (undefined1 *)(FUN_000acbdc());
  local_110 = 0;
  local_114 = (float)*(double *)(puVar4 + 8);
  local_118 = (float)dVar16;
  FUN_001fbb9c((float *)(&local_118),(float *)(&local_10c));
  fVar18 = (local_104 - 1.5707964) + 3.1415927;
  in_fpscr = in_fpscr & 0xfffffff;
  uVar8 = in_fpscr | (uint)(fVar18 < 6.2831855) << 0x1f | (uint)(fVar18 == 6.2831855) << 0x1e;
  uVar10 = uVar8 | (uint)NAN(fVar18) << 0x1c;
  bVar2 = (byte)(uVar8 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar10 >> 0x1c) & 1)) {
    uVar10 = in_fpscr;
    if (fVar18 < 0.0) {
      fVar12 = floorf(-fVar18 / 6.2831855);
      fVar18 = fVar18 + (fVar12 + 1.0) * 6.2831855;
      uVar10 = in_fpscr;
    }
  }
  else {
    fVar12 = floorf(fVar18 / 6.2831855);
    fVar18 = fVar18 - fVar12 * 6.2831855;
  }
  local_104 = fVar18 - 3.1415927;
  iVar5 = FUN_000a2b74();
  fVar18 = 1.3962635;
  if (iVar5 != 8) {
    fVar18 = 1.0471976;
  }
  fVar12 = FUN_000a2ae0();
  fVar19 = (fVar12 / 2000.0 - 0.018) + 0.255;
  fVar12 = FUN_000a2ae0();
  local_128 = 0.0;
  local_12c = 360.0;
  fVar12 = fVar12 / 2000.0 - 0.018;
  FUN_000a0a74((undefined4)(fVar19),(undefined4)(fVar12),fVar18,(float *)(&local_12c),(float *)(&local_128),(undefined4 *)(&local_10c),(int)(0));
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
     (iVar5 = __cxa_guard_acquire(&DAT_0047e434), iVar5 != 0)) {
    FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
    __cxa_guard_release(&DAT_0047e434);
    __aeabi_atexit(&DAT_0047e440,CommVSLAM_vf00 + 1,&DAT_004687e8);
  }
  iVar5 = 0;
  uVar6 = FUN_00068ccc((int)((int)&DAT_0047e440));
  puVar9 = (ushort *)((ushort *)(param_1 + -2));
  fVar15 = BITCAST(float, VCVT_S32_TO_F32(uVar6,(byte)(uVar10 >> 0x16) & 3));
  sVar7 = 0;
  uVar8 = 0;
  local_13c = -10;
  do {
    puVar9 = (ushort *)(puVar9 + 1);
    if ((*puVar9 - 1 & 0xffff) < 10000) {
      fVar13 = BITCAST(float, VCVT_S32_TO_F32(iVar5,(byte)(uVar10 >> 0x16) & 3));
      uVar10 = uVar10 & 0xfffffff;
      if ((local_12c <= fVar13) &&
         (uVar1 = uVar10 | (uint)(fVar13 < local_128) << 0x1f | (uint)(fVar13 == local_128) << 0x1e,
         uVar10 = uVar1 | (uint)(NAN(fVar13) || NAN(local_128)) << 0x1c,
         bVar2 = (byte)(uVar1 >> 0x18),
         (bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar10 >> 0x1c) & 1))) {
        fVar17 = BITCAST(float, VCVT_S32_TO_F32((uint)*puVar9,(byte)(uVar10 >> 0x16) & 3));
        sincosf((fVar13 * 3.1415927) / 180.0,local_134,&local_138);
        fVar13 = fVar17 / 10000.0 + fVar15 / 1000.0;
        fVar20 = local_138 * fVar13;
        fVar17 = -(fVar13 * local_134[0]);
        fVar13 = atan2f(fVar17 - local_108,fVar20 - local_10c);
        fVar13 = (local_104 - fVar13) + 3.1415927;
        uVar10 = uVar10 & 0xfffffff;
        uVar1 = uVar10 | (uint)(fVar13 < 6.2831855) << 0x1f | (uint)(fVar13 == 6.2831855) << 0x1e;
        uVar11 = uVar1 | (uint)NAN(fVar13) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar11 >> 0x1c) & 1)) {
          uVar11 = uVar10;
          if (fVar13 < 0.0) {
            fVar14 = floorf(-fVar13 / 6.2831855);
            fVar13 = fVar13 + (fVar14 + 1.0) * 6.2831855;
            uVar11 = uVar10;
          }
        }
        else {
          fVar14 = floorf(fVar13 / 6.2831855);
          fVar13 = fVar13 - fVar14 * 6.2831855;
        }
        uVar10 = uVar11 & 0xfffffff;
        if (ABS(fVar13 - 3.1415927) < fVar18 * 0.5) {
          local_120 = fVar20;
          local_11c = fVar17;
          fVar13 = FUN_001fb9d0((float *)(&local_120),(float *)(&local_10c));
          uVar10 = uVar10 & 0xfffffff;
          if (((fVar12 < fVar13) &&
              (uVar1 = uVar10 | (uint)(fVar19 < fVar13) << 0x1f | (uint)(fVar19 == fVar13) << 0x1e,
              uVar10 = uVar1 | (uint)(NAN(fVar19) || NAN(fVar13)) << 0x1c,
              bVar2 = (byte)(uVar1 >> 0x18),
              !(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar10 >> 0x1c) & 1))) &&
             (sVar7 = sVar7 + 1, 2 < iVar5 - local_13c)) {
            if (0x13 < (int)uVar8) break;
            local_13c = (int)(short)iVar5;
            local_100[uVar8 * 2] = local_120;
            local_100[uVar8 * 2 + 1] = local_11c;
            uVar8 = (int)(short)((short)uVar8 + 1);
          }
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xb4);
  if (sVar7 < 0x14) {
    *param_2 = 0;
    *param_4 = 0.0;
    *param_3 = 0.0;
    return;
  }
  FUN_000a0370(local_10c,local_108,(float *)(&local_120),(float *)(&local_124),(int)((int)local_100),(int)(uVar8 & 0xff),(byte)(0),
               (byte)((char)uVar8 - 1));
  *param_3 = local_124;
  *param_4 = local_120;
  *param_2 = 1;
  return;
}

