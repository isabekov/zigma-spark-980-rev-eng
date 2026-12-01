// rea decompile_all
// name: FUN_0009c724
// address: 0x9c724
// body: available
// range: 0x9c724-0x9c90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0009c724(int param_1)

{
  uint uVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  float __y;
  
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  puVar3 = operator_new(0x4ecc);
  puVar4 = puVar3 + 0x13b3;
  *(undefined4 **)(param_1 + 0x3c) = puVar3;
  *(undefined4 **)(param_1 + 0x40) = puVar3;
  *(undefined4 **)(param_1 + 0x44) = puVar4;
  puVar5 = puVar3;
  do {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
    }
    puVar5 = puVar5 + 3;
  } while (puVar4 != puVar5);
  iVar7 = -0x14;
  *(undefined4 **)(param_1 + 0x40) = puVar4;
  puVar3 = puVar3 + 7;
  *(undefined4 *)(param_1 + 0x34) = 0x29;
  *(undefined4 *)(param_1 + 0x38) = 0x29;
  *(int *)(param_1 + 0x408) = param_1 + 0x48;
  *(undefined4 *)(param_1 + 0x4a8) = 0;
  *(undefined4 *)(param_1 + 0x4ac) = 0;
  *(undefined4 *)(param_1 + 0x4b0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4b4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4b8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa5c) = 0;
  *(undefined4 *)(param_1 + 0xa60) = 0;
  *(undefined4 *)(param_1 + 0xa64) = 0;
  *(undefined4 *)(param_1 + 0xa70) = 0;
  *(undefined4 *)(param_1 + 0xa90) = 0;
  *(undefined4 *)(param_1 + 0xa94) = 0;
  *(undefined4 *)(param_1 + 0xa98) = 0;
  *(int *)(param_1 + 0xa68) = param_1 + 0xa68;
  *(int *)(param_1 + 0xa6c) = param_1 + 0xa68;
  do {
    __y = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    iVar6 = -0x14;
    puVar5 = puVar3;
    do {
      fVar9 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = atan2f(__y,fVar9);
      fVar9 = fVar9 + 0.026179936;
      in_fpscr = in_fpscr & 0xfffffff;
      fVar8 = (float)VectorSignedToFloat(iVar6 * iVar6 + iVar7 * iVar7,(byte)(in_fpscr >> 0x16) & 3)
      ;
      if (fVar9 < 0.0) {
        fVar9 = fVar9 + 6.2831855;
      }
      fVar11 = SQRT(fVar8);
      if (fVar8 < 0.0) {
        sqrtf(fVar8);
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar11 < 7.0) << 0x1f | (uint)(fVar11 == 7.0) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar11) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        iVar10 = 0x12;
        puVar5[-7] = (int)(fVar9 / 0.05235987);
      }
      else {
        fVar8 = asinf(7.0 / fVar11);
        iVar10 = (int)(fVar8 / 0.05235987);
        puVar5[-7] = (int)(fVar9 / 0.05235987);
        if (iVar10 < 1) {
          iVar10 = 1;
        }
        else if (0x11 < iVar10) {
          iVar10 = 0x12;
        }
      }
      iVar6 = iVar6 + 1;
      HintPreloadData(puVar5);
      puVar5[-6] = iVar10;
      puVar5[-5] = 1.0 - fVar11 * 0.034493014;
      puVar5 = puVar5 + 3;
    } while (iVar6 != 0x15);
    iVar7 = iVar7 + 1;
    puVar3 = puVar3 + 0x7b;
  } while (iVar7 != 0x15);
  *(undefined4 *)(param_1 + 0x4a8) = 0x43160000;
  *(undefined4 *)(param_1 + 0x4ac) = 0x43660000;
  *(undefined4 *)(param_1 + 0x414) = 3;
  *(undefined4 *)(param_1 + 0x424) = 3;
  *(undefined4 *)(param_1 + 0x41c) = 5;
  *(undefined4 *)(param_1 + 0x418) = 4;
  *(undefined4 *)(param_1 + 0x420) = 4;
  *(undefined4 *)(param_1 + 0x410) = 2;
  *(undefined4 *)(param_1 + 0x428) = 2;
  *(undefined4 *)(param_1 + 0x40c) = 1;
  *(undefined4 *)(param_1 + 0x42c) = 1;
  return param_1;
}

