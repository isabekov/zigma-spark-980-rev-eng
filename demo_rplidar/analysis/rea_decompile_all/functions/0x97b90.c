// rea decompile_all
// name: FUN_00097b90
// address: 0x97b90
// body: available
// range: 0x97b90-0x97c8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00097b90(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  int local_5d4;
  int local_5d0 [361];
  
  puVar5 = (undefined4 *)*param_1;
  iVar7 = *param_2 - (int)puVar5;
  memset(local_5d0,0,(iVar7 >> 2) * -0x55555554);
  iVar1 = (iVar7 >> 2) * -0x55555555;
  iVar2 = 0;
  iVar10 = 0;
  if (0 < iVar1) {
    do {
      iVar4 = iVar10 + 1;
      local_5d4 = iVar2 + 0xc;
      puVar6 = puVar5;
      iVar8 = iVar4;
      iVar9 = local_5d4;
      if (iVar4 < iVar1) {
        do {
          fVar11 = hypotf(*(float *)((int)puVar5 + iVar2 + 4) - *(float *)((int)puVar6 + iVar9 + 4),
                          *(float *)((int)puVar5 + iVar2 + 8) - *(float *)((int)puVar6 + iVar9 + 8))
          ;
          if (fVar11 < 0.5) {
            local_5d0[iVar10] = local_5d0[iVar10] + 1;
            local_5d0[iVar8] = local_5d0[iVar8] + 1;
          }
          iVar8 = iVar8 + 1;
          puVar6 = (undefined4 *)*param_1;
          iVar7 = *param_2 - (int)puVar6;
          iVar9 = iVar9 + 0xc;
        } while (iVar8 < (iVar7 >> 2) * -0x55555555);
        puVar5 = puVar6;
      }
      iVar1 = (iVar7 >> 2) * -0x55555555;
      iVar2 = local_5d4;
      iVar10 = iVar4;
    } while (iVar4 < iVar1);
  }
  if (iVar1 != 0) {
    piVar3 = &local_5d4;
    do {
      piVar3 = piVar3 + 1;
      if (*piVar3 < 4) {
        *puVar5 = 0;
        puVar5[2] = 0;
        puVar5[1] = 0;
      }
      puVar5 = puVar5 + 3;
    } while (local_5d0 + iVar1 + 0x3fffffff != piVar3);
  }
  return;
}

