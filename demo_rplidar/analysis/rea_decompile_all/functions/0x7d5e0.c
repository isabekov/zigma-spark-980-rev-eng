// rea decompile_all
// name: FUN_0007d5e0
// address: 0x7d5e0
// body: available
// range: 0x7d5e0-0x7d7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007d5e0(undefined4 param_1,float *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  ostream *poVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint in_fpscr;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auStack_150 [64];
  double local_110;
  double local_108;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined1 auStack_b0 [44];
  undefined8 *local_84;
  float local_80;
  float local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  
  fVar10 = (float)FUN_000a2ae0();
  local_84 = &local_d0;
  fVar17 = 100.0;
  iVar6 = 0;
  uVar7 = 0;
  uVar8 = 0;
  fVar10 = fVar10 / 2000.0 - 0.02;
  fVar11 = (float)FUN_000a2ae0();
  fVar12 = (float)FUN_000a2ae0();
  fVar18 = (fVar12 / 2000.0 + 0.145) * 0.5;
  fVar13 = (float)FUN_000a2ae0();
  fVar13 = fVar13 / 2000.0;
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_78 = 0;
  local_70 = 0;
  local_60 = 0;
  local_68 = 0x3ff0000000000000;
  FUN_000357c8(auStack_b0,&local_78);
  uVar4 = FUN_000acbdc();
  FUN_00036c74(auStack_150,uVar4);
  FUN_00036d10(&local_110,local_84,auStack_150);
  fVar12 = fVar17;
  do {
    if (0xb3 < iVar6 - 0x5aU) {
      fVar15 = *param_2;
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar15 != 0.0) {
        fVar14 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
        sincosf((fVar14 * 3.1415927) / 180.0,&local_7c,&local_80);
        fVar16 = local_7c * fVar15;
        fVar14 = local_80 * fVar15 - (float)local_110;
        fVar15 = (float)local_108 + fVar16;
        fVar15 = fVar15 * fVar15 + fVar14 * fVar14;
        in_fpscr = in_fpscr & 0xfffffff;
        fVar14 = SQRT(fVar15);
        if (fVar15 < 0.0) {
          sqrtf(fVar15);
        }
        uVar1 = in_fpscr & 0xfffffff;
        uVar9 = uVar1 | (uint)(fVar10 < fVar14) << 0x1f | (uint)(fVar10 == fVar14) << 0x1e;
        in_fpscr = uVar9 | (uint)(NAN(fVar10) || NAN(fVar14)) << 0x1c;
        bVar3 = (byte)(uVar9 >> 0x18);
        if (((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) &&
           (in_fpscr = uVar1, fVar14 <= fVar11 / 2000.0 + 0.145)) {
          fVar16 = ABS(fVar16);
          uVar2 = uVar1 | (uint)(fVar18 < fVar16) << 0x1f | (uint)(fVar18 == fVar16) << 0x1e;
          uVar9 = uVar2 | (uint)(NAN(fVar18) || NAN(fVar16)) << 0x1c;
          bVar3 = (byte)(uVar2 >> 0x18);
          if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) {
            uVar1 = uVar1 | (uint)(fVar12 < fVar14) << 0x1f | (uint)(fVar12 == fVar14) << 0x1e;
            uVar9 = uVar1 | (uint)(NAN(fVar12) || NAN(fVar14)) << 0x1c;
            uVar8 = 1;
            bVar3 = (byte)(uVar1 >> 0x18);
            if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) {
              fVar12 = fVar14;
            }
          }
          uVar9 = uVar9 & 0xfffffff;
          uVar1 = uVar9 | (uint)(fVar13 < fVar16) << 0x1f | (uint)(fVar13 == fVar16) << 0x1e;
          in_fpscr = uVar1 | (uint)(NAN(fVar13) || NAN(fVar16)) << 0x1c;
          bVar3 = (byte)(uVar1 >> 0x18);
          if ((!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
             (uVar7 = 1, in_fpscr = uVar9, fVar14 < fVar17)) {
            fVar17 = fVar14;
          }
        }
      }
    }
    param_2 = param_2 + 1;
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x168);
  FUN_001f51d8(fVar17,uVar7,uVar8);
  FUN_0024f8a8(&local_78,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x2a9a);
  poVar5 = (ostream *)FUN_0024ffcc(&local_78);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"wf slow=",8);
  poVar5 = std::ostream::_M_insert<double>((double)fVar12);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,",normal slow=",0xd);
  std::ostream::_M_insert<double>((double)fVar17);
  FUN_0024ff84(&local_78);
  return;
}

