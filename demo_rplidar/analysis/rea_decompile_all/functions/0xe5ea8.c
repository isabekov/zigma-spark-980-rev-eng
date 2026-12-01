// rea decompile_all
// name: FUN_000e5ea8
// address: 0xe5ea8
// body: available
// range: 0xe5ea8-0xe6127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e5ea8(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  
  fVar7 = *(float *)(param_1 + 0x4c);
  fVar6 = *(float *)(param_1 + 0x48);
  fVar15 = *(float *)(param_1 + 0x848) - fVar7;
  fVar13 = *(float *)(param_1 + 0x83c) - fVar7;
  fVar9 = *(float *)(param_1 + 0x838) - fVar6;
  fVar8 = *(float *)(param_1 + 0x844) - fVar6;
  fVar5 = *(float *)(param_1 + 0x44);
  fVar4 = *(float *)(param_1 + 0x834) - fVar5;
  fVar3 = *(float *)(param_1 + 0x840) - fVar5;
  fVar11 = (fVar15 * *(float *)(param_1 + 0x7fc) + fVar8 * *(float *)(param_1 + 0x7f0) +
            fVar3 * *(float *)(param_1 + 0x7e4) +
           fVar13 * *(float *)(param_1 + 0x820) + fVar9 * *(float *)(param_1 + 0x814) +
           fVar4 * *(float *)(param_1 + 0x808)) * 0.5;
  dVar18 = *(double *)(param_1 + 0x868);
  fVar2 = *(float *)(param_1 + 0x50);
  fVar1 = (float)dVar18;
  fVar14 = *(float *)(param_1 + 0x2c) + (fVar11 + fVar2) * fVar1;
  fVar16 = (fVar15 * *(float *)(param_1 + 0x800) + fVar8 * *(float *)(param_1 + 0x7f4) +
            fVar3 * *(float *)(param_1 + 0x7e8) +
           fVar13 * *(float *)(param_1 + 0x824) + fVar9 * *(float *)(param_1 + 0x818) +
           fVar4 * *(float *)(param_1 + 0x80c)) * 0.5;
  fVar17 = *(float *)(param_1 + 0x54);
  fVar10 = *(float *)(param_1 + 0x30) + (fVar16 + fVar17) * fVar1;
  uVar12 = 0x40000000;
  fVar4 = (fVar15 * *(float *)(param_1 + 0x804) + fVar8 * *(float *)(param_1 + 0x7f8) +
           fVar3 * *(float *)(param_1 + 0x7ec) +
          fVar13 * *(float *)(param_1 + 0x828) + fVar9 * *(float *)(param_1 + 0x81c) +
          fVar4 * *(float *)(param_1 + 0x810)) * 0.5;
  fVar3 = *(float *)(param_1 + 0x58);
  *(float *)(param_1 + 0x68) = fVar14;
  *(float *)(param_1 + 0x6c) = fVar10;
  *(float *)(param_1 + 0x70) = *(float *)(param_1 + 0x34) + (fVar4 + fVar3) * fVar1;
  if ((2.0 < fVar14) || (uVar12 = 0xc0000000, fVar14 < -2.0)) {
    *(undefined4 *)(param_1 + 0x68) = uVar12;
  }
  uVar12 = 0x40000000;
  if ((2.0 < fVar10) || (uVar12 = 0xc0000000, fVar10 < -2.0)) {
    *(undefined4 *)(param_1 + 0x6c) = uVar12;
  }
  fVar8 = (float)(dVar18 * dVar18 * 0.5);
  *(float *)(param_1 + 0x60) =
       *(float *)(param_1 + 0x24) + fVar1 * *(float *)(param_1 + 0x30) + (fVar16 + fVar17) * fVar8;
  *(float *)(param_1 + 0x5c) =
       *(float *)(param_1 + 0x20) + fVar1 * *(float *)(param_1 + 0x2c) + (fVar11 + fVar2) * fVar8;
  *(float *)(param_1 + 100) =
       *(float *)(param_1 + 0x28) + fVar1 * *(float *)(param_1 + 0x34) + (fVar4 + fVar3) * fVar8;
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x7c8);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x7cc);
  *(float *)(param_1 + 0x90) = fVar17;
  *(float *)(param_1 + 0x80) = fVar5;
  *(float *)(param_1 + 0x84) = fVar6;
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 2000);
  *(float *)(param_1 + 0x88) = fVar7;
  *(float *)(param_1 + 0x8c) = fVar2;
  *(float *)(param_1 + 0x94) = fVar3;
  return;
}

