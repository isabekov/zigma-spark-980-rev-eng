// rea decompile_all
// name: FUN_003ab9ac
// address: 0x3ab9ac
// body: available
// range: 0x3ab9ac-0x3abb71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003ab9ac(int param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  char cVar13;
  uint unaff_r10;
  
  uVar9 = *(uint *)(param_1 + 0x6c);
  uVar6 = *(int *)(param_1 + 0x2c) - 0x106;
  iVar5 = *(int *)(param_1 + 0x38);
  uVar11 = *(uint *)(param_1 + 0x78);
  uVar7 = uVar6;
  if (uVar6 < uVar9) {
    uVar7 = uVar9 + 0x106;
  }
  uVar3 = *(uint *)(param_1 + 0x7c);
  if (uVar6 < uVar9) {
    unaff_r10 = uVar7 - *(int *)(param_1 + 0x2c);
  }
  pcVar4 = (char *)(iVar5 + uVar9);
  pcVar10 = (char *)(uVar9 + 0x102 + iVar5);
  if (uVar9 <= uVar6) {
    unaff_r10 = 0;
  }
  cVar8 = pcVar4[uVar11];
  uVar7 = *(uint *)(param_1 + 0x74);
  if (*(uint *)(param_1 + 0x8c) <= uVar11) {
    uVar3 = uVar3 >> 2;
  }
  cVar13 = pcVar4[uVar11 - 1];
  uVar6 = *(uint *)(param_1 + 0x90);
  if (uVar7 <= *(uint *)(param_1 + 0x90)) {
    uVar6 = uVar7;
  }
  do {
    pcVar2 = (char *)(iVar5 + param_2);
    if ((((pcVar2[uVar11] == cVar8) && (pcVar2[uVar11 - 1] == cVar13)) && (*pcVar2 == *pcVar4)) &&
       (pcVar2[1] == pcVar4[1])) {
      pcVar12 = pcVar4 + 2;
      pcVar2 = pcVar2 + 2;
      do {
        if (pcVar12[1] != pcVar2[1]) {
          pcVar12 = pcVar12 + 1;
          break;
        }
        if (pcVar12[2] != pcVar2[2]) {
          pcVar12 = pcVar12 + 2;
          break;
        }
        if (pcVar12[3] != pcVar2[3]) {
          pcVar12 = pcVar12 + 3;
          break;
        }
        if (pcVar12[4] != pcVar2[4]) {
          pcVar12 = pcVar12 + 4;
          break;
        }
        if (pcVar12[5] != pcVar2[5]) {
          pcVar12 = pcVar12 + 5;
          break;
        }
        if (pcVar12[6] != pcVar2[6]) {
          pcVar12 = pcVar12 + 6;
          break;
        }
        if (pcVar12[7] != pcVar2[7]) {
          pcVar12 = pcVar12 + 7;
          break;
        }
        pcVar12 = pcVar12 + 8;
        pcVar2 = pcVar2 + 8;
      } while (pcVar12 < pcVar10 && *pcVar12 == *pcVar2);
      iVar1 = -((int)pcVar10 - (int)pcVar12);
      uVar9 = iVar1 + 0x102;
      if ((int)uVar9 <= (int)uVar11) goto LAB_003aba2c;
      *(uint *)(param_1 + 0x70) = param_2;
      if ((int)uVar6 <= (int)uVar9) break;
      cVar8 = pcVar4[uVar9];
      cVar13 = pcVar4[iVar1 + 0x101];
    }
    else {
LAB_003aba2c:
      uVar9 = uVar11;
    }
    param_2 = (uint)*(ushort *)
                     (*(int *)(param_1 + 0x40) + (param_2 & *(uint *)(param_1 + 0x34)) * 2);
    if (param_2 <= unaff_r10) break;
    uVar3 = uVar3 - 1;
    uVar11 = uVar9;
  } while (uVar3 != 0);
  if (uVar9 <= uVar7) {
    uVar7 = uVar9;
  }
  return uVar7;
}

