// rea decompile_all
// name: FUN_000a0ce0
// address: 0xa0ce0
// body: available
// range: 0xa0ce0-0xa1011 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a0ce0(int param_1,undefined1 *param_2,undefined4 *param_3,float *param_4)

{
  uint uVar1;
  byte bVar2;
  double *pdVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  uint uVar7;
  ushort *puVar8;
  uint in_fpscr;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int local_13c;
  float local_138;
  float local_134 [2];
  float local_12c;
  float local_128;
  undefined4 local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined4 local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100 [41];
  
  pdVar3 = (double *)FUN_000acbdc();
  dVar15 = *pdVar3;
  iVar4 = FUN_000acbdc();
  local_110 = 0;
  local_114 = (float)*(double *)(iVar4 + 8);
  local_118 = (float)dVar15;
  FUN_001fbb9c(&local_118,&local_10c);
  fVar17 = (local_104 - 1.5707964) + 3.1415927;
  in_fpscr = in_fpscr & 0xfffffff;
  uVar7 = in_fpscr | (uint)(fVar17 < 6.2831855) << 0x1f | (uint)(fVar17 == 6.2831855) << 0x1e;
  uVar9 = uVar7 | (uint)NAN(fVar17) << 0x1c;
  bVar2 = (byte)(uVar7 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar9 >> 0x1c) & 1)) {
    uVar9 = in_fpscr;
    if (fVar17 < 0.0) {
      fVar11 = floorf(-fVar17 / 6.2831855);
      fVar17 = fVar17 + (fVar11 + 1.0) * 6.2831855;
      uVar9 = in_fpscr;
    }
  }
  else {
    fVar11 = floorf(fVar17 / 6.2831855);
    fVar17 = fVar17 - fVar11 * 6.2831855;
  }
  local_104 = fVar17 - 3.1415927;
  iVar4 = FUN_000a2b74();
  fVar17 = 1.3962635;
  if (iVar4 != 8) {
    fVar17 = 1.0471976;
  }
  fVar11 = (float)FUN_000a2ae0();
  fVar18 = (fVar11 / 2000.0 - 0.018) + 0.255;
  fVar11 = (float)FUN_000a2ae0();
  local_128 = 0.0;
  local_12c = 360.0;
  fVar11 = fVar11 / 2000.0 - 0.018;
  FUN_000a0a74(fVar18,fVar11,fVar17,&local_12c,&local_128,&local_10c,0);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
     (iVar4 = __cxa_guard_acquire(&DAT_0047e434), iVar4 != 0)) {
    FUN_00074498(&DAT_0047e440);
    __cxa_guard_release(&DAT_0047e434);
    __aeabi_atexit(&DAT_0047e440,FUN_00070d0c + 1,&DAT_004687e8);
  }
  iVar4 = 0;
  uVar5 = FUN_00068ccc(&DAT_0047e440);
  puVar8 = (ushort *)(param_1 + -2);
  fVar14 = (float)VectorSignedToFloat(uVar5,(byte)(uVar9 >> 0x16) & 3);
  sVar6 = 0;
  uVar7 = 0;
  local_13c = -10;
  do {
    puVar8 = puVar8 + 1;
    if ((*puVar8 - 1 & 0xffff) < 10000) {
      fVar12 = (float)VectorSignedToFloat(iVar4,(byte)(uVar9 >> 0x16) & 3);
      uVar9 = uVar9 & 0xfffffff;
      if ((local_12c <= fVar12) &&
         (uVar1 = uVar9 | (uint)(fVar12 < local_128) << 0x1f | (uint)(fVar12 == local_128) << 0x1e,
         uVar9 = uVar1 | (uint)(NAN(fVar12) || NAN(local_128)) << 0x1c,
         bVar2 = (byte)(uVar1 >> 0x18),
         (bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar9 >> 0x1c) & 1))) {
        fVar16 = (float)VectorSignedToFloat((uint)*puVar8,(byte)(uVar9 >> 0x16) & 3);
        sincosf((fVar12 * 3.1415927) / 180.0,local_134,&local_138);
        fVar12 = fVar16 / 10000.0 + fVar14 / 1000.0;
        fVar19 = local_138 * fVar12;
        fVar16 = -(fVar12 * local_134[0]);
        fVar12 = atan2f(fVar16 - local_108,fVar19 - local_10c);
        fVar12 = (local_104 - fVar12) + 3.1415927;
        uVar9 = uVar9 & 0xfffffff;
        uVar1 = uVar9 | (uint)(fVar12 < 6.2831855) << 0x1f | (uint)(fVar12 == 6.2831855) << 0x1e;
        uVar10 = uVar1 | (uint)NAN(fVar12) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar10 >> 0x1c) & 1)) {
          uVar10 = uVar9;
          if (fVar12 < 0.0) {
            fVar13 = floorf(-fVar12 / 6.2831855);
            fVar12 = fVar12 + (fVar13 + 1.0) * 6.2831855;
            uVar10 = uVar9;
          }
        }
        else {
          fVar13 = floorf(fVar12 / 6.2831855);
          fVar12 = fVar12 - fVar13 * 6.2831855;
        }
        uVar9 = uVar10 & 0xfffffff;
        if (ABS(fVar12 - 3.1415927) < fVar17 * 0.5) {
          local_120 = fVar19;
          local_11c = fVar16;
          fVar12 = (float)FUN_001fb9d0(&local_120,&local_10c);
          uVar9 = uVar9 & 0xfffffff;
          if (((fVar11 < fVar12) &&
              (uVar1 = uVar9 | (uint)(fVar18 < fVar12) << 0x1f | (uint)(fVar18 == fVar12) << 0x1e,
              uVar9 = uVar1 | (uint)(NAN(fVar18) || NAN(fVar12)) << 0x1c,
              bVar2 = (byte)(uVar1 >> 0x18),
              !(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar9 >> 0x1c) & 1))) &&
             (sVar6 = sVar6 + 1, 2 < iVar4 - local_13c)) {
            if (0x13 < (int)uVar7) break;
            local_13c = (int)(short)iVar4;
            local_100[uVar7 * 2] = local_120;
            local_100[uVar7 * 2 + 1] = local_11c;
            uVar7 = (int)(short)((short)uVar7 + 1);
          }
        }
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0xb4);
  if (sVar6 < 0x14) {
    *param_2 = 0;
    *param_4 = 0.0;
    *param_3 = 0;
    return;
  }
  FUN_000a0370(local_10c,local_108,&local_120,&local_124,local_100,uVar7 & 0xff,0,
               (uVar7 & 0xff) - 1 & 0xff);
  *param_3 = local_124;
  *param_4 = local_120;
  *param_2 = 1;
  return;
}

