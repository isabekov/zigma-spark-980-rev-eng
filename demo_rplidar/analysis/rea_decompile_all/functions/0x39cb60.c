// rea decompile_all
// name: FUN_0039cb60
// address: 0x39cb60
// body: available
// range: 0x39cb60-0x39cceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039cb60(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined1 *puVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int local_4c;
  
  if ((param_2 != 0) && (uVar12 = param_1 - 1, uVar12 < 8)) {
    iVar14 = *(int *)(&DAT_00415d40 + uVar12 * 4);
    iVar20 = *(int *)(&DAT_00415d60 + uVar12 * 4);
    if (0 < iVar14) {
      if (iVar14 < 0xb) {
        iVar21 = 0;
        local_4c = 0;
      }
      else {
        cVar11 = (char)iVar20;
        uVar12 = iVar20 * 4;
        uVar13 = iVar20 * 7;
        uVar18 = iVar20 * 9;
        uVar15 = iVar20 * 10 & 0xff;
        iVar21 = 0;
        local_4c = 0;
        iVar16 = param_2 + 0x47;
        do {
          cVar8 = (char)iVar21;
          cVar2 = (char)uVar12;
          cVar5 = cVar2 - cVar11;
          *(char *)(iVar16 + -0x3b) = cVar2;
          cVar9 = (char)uVar13;
          cVar1 = cVar9 - cVar11;
          cVar6 = cVar8 + cVar11 * '\x02';
          *(char *)(iVar16 + -0x3a) = cVar2;
          cVar7 = cVar8 + cVar11;
          *(char *)(iVar16 + -0x39) = cVar2;
          iVar21 = iVar21 + iVar20 * 10;
          cVar2 = cVar9 + cVar11 * -2;
          *(char *)(iVar16 + -0x32) = cVar9;
          cVar10 = (char)uVar18;
          cVar3 = cVar10 - cVar11;
          *(char *)(iVar16 + -0x31) = cVar9;
          *(char *)(iVar16 + -0x30) = cVar9;
          uVar12 = (uVar12 & 0xff) + uVar15;
          *(char *)(iVar16 + -0x2c) = cVar10;
          uVar13 = (uVar13 & 0xff) + uVar15;
          *(char *)(iVar16 + -0x2b) = cVar10;
          *(char *)(iVar16 + -0x2a) = cVar10;
          uVar18 = (uVar18 & 0xff) + uVar15;
          *(char *)(iVar16 + -0x44) = cVar7;
          *(char *)(iVar16 + -0x43) = cVar7;
          *(char *)(iVar16 + -0x42) = cVar7;
          iVar19 = local_4c + 0xb;
          local_4c = local_4c + 10;
          HintPreloadData(iVar16);
          *(char *)(iVar16 + -0x47) = cVar8;
          *(char *)(iVar16 + -0x46) = cVar8;
          *(char *)(iVar16 + -0x45) = cVar8;
          *(char *)(iVar16 + -0x41) = cVar6;
          *(char *)(iVar16 + -0x40) = cVar6;
          *(char *)(iVar16 + -0x3f) = cVar6;
          *(char *)(iVar16 + -0x3e) = cVar5;
          *(char *)(iVar16 + -0x3d) = cVar5;
          *(char *)(iVar16 + -0x3c) = cVar5;
          *(char *)(iVar16 + -0x38) = cVar2;
          *(char *)(iVar16 + -0x37) = cVar2;
          *(char *)(iVar16 + -0x36) = cVar2;
          *(char *)(iVar16 + -0x35) = cVar1;
          *(char *)(iVar16 + -0x34) = cVar1;
          *(char *)(iVar16 + -0x33) = cVar1;
          *(char *)(iVar16 + -0x2f) = cVar3;
          *(char *)(iVar16 + -0x2e) = cVar3;
          *(char *)(iVar16 + -0x2d) = cVar3;
          iVar16 = iVar16 + 0x1e;
        } while (iVar19 < iVar14 + -9);
      }
      puVar17 = (undefined1 *)(param_2 + local_4c * 3);
      do {
        local_4c = local_4c + 1;
        uVar4 = (undefined1)iVar21;
        *puVar17 = uVar4;
        iVar21 = iVar21 + iVar20;
        puVar17[1] = uVar4;
        puVar17[2] = uVar4;
        puVar17 = puVar17 + 3;
      } while (local_4c < iVar14);
    }
  }
  return;
}

