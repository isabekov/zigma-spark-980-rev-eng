// rea decompile_all
// name: FUN_00244790
// address: 0x244790
// body: available
// range: 0x244790-0x244a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00244790(undefined8 *param_1,undefined4 param_2,uint param_3,int param_4,double *param_5)

{
  ostream *poVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  uint in_fpscr;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auStack_110 [32];
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  longlong local_80;
  uint local_78;
  int iStack_74;
  code *local_70;
  undefined4 local_6c;
  double local_68;
  double local_60;
  double local_58;
  
  iVar2 = *(int *)(param_1 + 3);
  DAT_004d6b44 = DAT_004d6b44 + 1;
  if (499 < iVar2) {
    local_80 = (longlong)(DAT_004d6b48 + 1) * 0x10624dd3;
    DAT_004d6b48 = (DAT_004d6b48 + 1) % 500;
    if (DAT_004d6b48 == 1) {
      local_6c = 0;
      local_70 = FUN_002501f4 + 1;
      FUN_0024f7da(&local_68,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/motion_filter.cc"
                   ,0x2a,0,DAT_004d6b44,FUN_002501f4 + 1,0);
      poVar1 = (ostream *)FUN_0024ffcc(&local_68);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar1,"Motion filter reduced the number of nodes to ",0x2d);
      dVar11 = (double)VectorSignedToFloat(*(undefined4 *)((int)param_1 + 0x1c),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar7 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 3),(byte)(in_fpscr >> 0x16) & 3)
      ;
      poVar1 = std::ostream::_M_insert<double>((dVar11 * 100.0) / dVar7);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"%.",2);
      FUN_0024ff84(&local_68);
      iVar2 = *(int *)(param_1 + 3);
    }
  }
  *(int *)(param_1 + 3) = iVar2 + 1;
  if (1 < iVar2 + 1) {
    uVar3 = *(uint *)(param_1 + 4);
    iVar2 = (param_4 - *(int *)((int)param_1 + 0x24)) - (uint)(param_3 < uVar3);
    FUN_00201e40((int)*param_1,&local_78);
    bVar6 = local_78 < param_3 - uVar3;
    if ((int)((iStack_74 - iVar2) - (uint)bVar6) < 0 ==
        (SBORROW4(iStack_74,iVar2) != SBORROW4(iStack_74 - iVar2,(uint)bVar6))) {
      dVar11 = *param_5;
      dVar7 = (param_5[2] - (double)param_1[8]) * (param_5[2] - (double)param_1[8]) +
              (param_5[1] - (double)param_1[7]) * (param_5[1] - (double)param_1[7]) +
              (dVar11 - (double)param_1[6]) * (dVar11 - (double)param_1[6]);
      if (dVar7 < 0.0) {
        sqrt(dVar7);
        dVar11 = *param_5;
      }
      if ((double)param_1[1] < SQRT(dVar7)) goto LAB_00244836;
      dVar7 = param_5[2];
      dVar12 = param_5[1];
      local_b0 = -param_5[4];
      local_a0 = -param_5[6];
      local_a8 = -param_5[5];
      local_98 = param_5[7];
      dVar10 = local_a0 * dVar11 - local_b0 * dVar7;
      dVar8 = local_b0 * dVar12 - local_a8 * dVar11;
      dVar9 = local_a8 * dVar7 - local_a0 * dVar12;
      dVar10 = dVar10 + dVar10;
      dVar8 = dVar8 + dVar8;
      dVar9 = dVar9 + dVar9;
      local_68 = -((local_a8 * dVar8 - local_a0 * dVar10) + dVar11 + local_98 * dVar9);
      local_58 = -((local_b0 * dVar10 - local_a8 * dVar9) + dVar7 + local_98 * dVar8);
      local_60 = -((local_a0 * dVar9 - local_b0 * dVar8) + dVar12 + local_98 * dVar10);
      local_d0 = local_68;
      dStack_c8 = local_60;
      local_c0 = local_58;
      FUN_00036d10(auStack_110,&local_d0,param_1 + 6);
      dVar7 = local_e0 * local_e0 + local_e8 * local_e8 + local_f0 * local_f0;
      if (dVar7 < 0.0) {
        sqrt(dVar7);
      }
      dVar7 = atan2(SQRT(dVar7),ABS(local_d8));
      if (dVar7 + dVar7 <= (double)param_1[2]) {
        return;
      }
    }
  }
  dVar11 = *param_5;
LAB_00244836:
  param_1[6] = dVar11;
  uVar4 = *(undefined4 *)(param_5 + 1);
  uVar5 = *(undefined4 *)((int)param_5 + 0xc);
  *(uint *)(param_1 + 4) = param_3;
  *(int *)((int)param_1 + 0x24) = param_4;
  *(undefined4 *)(param_1 + 7) = uVar4;
  *(undefined4 *)((int)param_1 + 0x3c) = uVar5;
  uVar4 = *(undefined4 *)((int)param_5 + 0x14);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_5 + 2);
  *(undefined4 *)((int)param_1 + 0x44) = uVar4;
  uVar4 = *(undefined4 *)((int)param_5 + 0x24);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_5 + 4);
  *(undefined4 *)((int)param_1 + 0x54) = uVar4;
  uVar4 = *(undefined4 *)((int)param_5 + 0x2c);
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_5 + 5);
  *(undefined4 *)((int)param_1 + 0x5c) = uVar4;
  uVar4 = *(undefined4 *)((int)param_5 + 0x34);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_5 + 6);
  *(undefined4 *)((int)param_1 + 100) = uVar4;
  uVar4 = *(undefined4 *)(param_5 + 7);
  uVar5 = *(undefined4 *)((int)param_5 + 0x3c);
  *(int *)((int)param_1 + 0x1c) = *(int *)((int)param_1 + 0x1c) + 1;
  *(undefined4 *)(param_1 + 0xd) = uVar4;
  *(undefined4 *)((int)param_1 + 0x6c) = uVar5;
  return;
}

