// rea decompile_all
// name: FUN_00211508
// address: 0x211508
// body: available
// range: 0x211508-0x211787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00211508(int param_1)

{
  ostream *poVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_58;
  double local_50;
  double local_48;
  
  puVar2 = *(uint **)(param_1 + 0x20);
  puVar3 = *(uint **)(param_1 + 0x10);
  if (1 < (uint)((*(int *)(param_1 + 0x18) - (int)puVar3 >> 4) * -0x33333333 +
                ((int)puVar2 - (int)*(uint **)(param_1 + 0x24) >> 4) * -0x33333333 +
                ((*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x1c) >> 2) + -1) * 6)) {
    if (puVar3 == puVar2) {
      FUN_002524a8(&local_58,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/pose_extrapolator.cc"
                   ,0xa8);
      poVar1 = (ostream *)FUN_0024ffcc(&local_58);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar1,"Check failed: !timed_pose_queue_.empty() ",0x29);
      do {
        FUN_002524ee(&local_58);
      } while( true );
    }
    if (*(uint **)(param_1 + 0x24) == puVar2) {
      puVar2 = (uint *)(*(int *)(*(int *)(param_1 + 0x2c) + -4) + 0x1e0);
    }
    uVar4 = FUN_00201e68(puVar2[-0x14] - *puVar3,
                         (puVar2[-0x13] - puVar3[1]) - (uint)(puVar2[-0x14] < *puVar3));
    dVar5 = (double)CONCAT44(extraout_s1,uVar4);
    if (dVar5 < 0.001) {
      FUN_0024f8a8(&local_58,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/pose_extrapolator.cc"
                   ,0xaf);
      poVar1 = (ostream *)FUN_0024ffcc(&local_58);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar1,"Queue too short for velocity estimation. Queue duration: ",0x39);
      poVar1 = std::ostream::_M_insert<double>(dVar5);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1," ms",3);
      FUN_0024ff84(&local_58);
      return;
    }
    dVar7 = (*(double *)(puVar2 + -0x10) - *(double *)(puVar3 + 4)) / dVar5;
    *(double *)(param_1 + 0x30) = dVar7;
    dVar11 = (*(double *)(puVar2 + -0xe) - *(double *)(puVar3 + 6)) / dVar5;
    *(double *)(param_1 + 0x38) = dVar11;
    *(double *)(param_1 + 0x40) = (*(double *)(puVar2 + -0xc) - *(double *)(puVar3 + 8)) / dVar5;
    if (0.6 < ABS(dVar7)) {
      uVar9 = 0x3fe3333333333333;
      if (dVar7 <= 0.0) {
        uVar9 = 0xbfe3333333333333;
      }
      *(undefined8 *)(param_1 + 0x30) = uVar9;
    }
    if (0.6 < ABS(dVar11)) {
      uVar9 = 0x3fe3333333333333;
      if (dVar11 <= 0.0) {
        uVar9 = 0xbfe3333333333333;
      }
      *(undefined8 *)(param_1 + 0x38) = uVar9;
    }
    dVar11 = *(double *)(puVar3 + 0xe);
    dVar7 = *(double *)(puVar3 + 0x12);
    dVar8 = *(double *)(puVar3 + 0xc);
    dVar14 = *(double *)(puVar3 + 0x10);
    dVar12 = dVar11 * dVar11 + dVar8 * dVar8 + dVar7 * dVar7 + dVar14 * dVar14;
    if (dVar12 <= 0.0) {
      dVar7 = 0.0;
      dVar8 = dVar7;
      dVar11 = dVar7;
      dVar12 = dVar7;
    }
    else {
      dVar7 = dVar7 / dVar12;
      dVar8 = -dVar8 / dVar12;
      dVar11 = -dVar11 / dVar12;
      dVar12 = -dVar14 / dVar12;
    }
    dVar10 = *(double *)(puVar2 + -8);
    dVar14 = *(double *)(puVar2 + -2);
    dVar13 = *(double *)(puVar2 + -4);
    dVar6 = *(double *)(puVar2 + -6);
    local_78 = (dVar11 * dVar14 + dVar7 * dVar6 + dVar12 * dVar10) - dVar8 * dVar13;
    local_70 = (dVar12 * dVar14 + dVar7 * dVar13 + dVar8 * dVar6) - dVar11 * dVar10;
    local_80 = (dVar8 * dVar14 + dVar7 * dVar10 + dVar11 * dVar13) - dVar12 * dVar6;
    local_68 = ((dVar7 * dVar14 - dVar8 * dVar10) - dVar11 * dVar6) - dVar12 * dVar13;
    FUN_002113d0(&local_58,&local_80);
    *(double *)(param_1 + 0x48) = local_58 / dVar5;
    *(double *)(param_1 + 0x50) = local_50 / dVar5;
    *(double *)(param_1 + 0x58) = local_48 / dVar5;
  }
  return;
}

