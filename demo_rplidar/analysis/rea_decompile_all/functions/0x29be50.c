// rea decompile_all
// name: FUN_0029be50
// address: 0x29be50
// body: available
// range: 0x29be50-0x29bf41 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029be50(undefined4 *param_1,int param_2,char *param_3,int param_4,undefined4 *param_5,
                 int param_6,int *param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 *puVar11;
  char *local_48;
  int local_40;
  
  iVar2 = *param_7;
  local_40 = param_7[1];
  if (local_40 != 0) {
    iVar3 = (iVar2 - 4U & 0xfffffffc) + 4;
    local_48 = param_3;
    do {
      local_40 = local_40 + -1;
      if (iVar2 < 4) {
        iVar8 = 0;
      }
      else {
        puVar6 = param_5;
        puVar11 = param_1;
        pcVar10 = local_48;
        do {
          if (*pcVar10 != '\0') {
            uVar1 = puVar11[1];
            uVar4 = puVar11[2];
            uVar5 = puVar11[3];
            *puVar6 = *puVar11;
            puVar6[1] = uVar1;
            puVar6[2] = uVar4;
            puVar6[3] = uVar5;
          }
          if (pcVar10[1] != '\0') {
            uVar1 = puVar11[5];
            uVar4 = puVar11[6];
            uVar5 = puVar11[7];
            puVar6[4] = puVar11[4];
            puVar6[5] = uVar1;
            puVar6[6] = uVar4;
            puVar6[7] = uVar5;
          }
          if (pcVar10[2] != '\0') {
            uVar1 = puVar11[9];
            uVar4 = puVar11[10];
            uVar5 = puVar11[0xb];
            puVar6[8] = puVar11[8];
            puVar6[9] = uVar1;
            puVar6[10] = uVar4;
            puVar6[0xb] = uVar5;
          }
          pcVar9 = pcVar10 + 3;
          pcVar10 = pcVar10 + 4;
          if (*pcVar9 != '\0') {
            uVar1 = puVar11[0xd];
            uVar4 = puVar11[0xe];
            uVar5 = puVar11[0xf];
            puVar6[0xc] = puVar11[0xc];
            puVar6[0xd] = uVar1;
            puVar6[0xe] = uVar4;
            puVar6[0xf] = uVar5;
          }
          puVar6 = puVar6 + 0x10;
          puVar11 = puVar11 + 0x10;
        } while (pcVar10 != local_48 + iVar3);
        iVar8 = iVar3;
      }
      if (iVar8 < iVar2) {
        iVar7 = iVar8 << 4;
        pcVar10 = local_48 + iVar8;
        do {
          pcVar9 = pcVar10 + 1;
          puVar6 = (undefined4 *)((int)param_1 + iVar7);
          puVar11 = (undefined4 *)((int)param_5 + iVar7);
          iVar7 = iVar7 + 0x10;
          if (*pcVar10 != '\0') {
            uVar1 = puVar6[1];
            uVar4 = puVar6[2];
            uVar5 = puVar6[3];
            *puVar11 = *puVar6;
            puVar11[1] = uVar1;
            puVar11[2] = uVar4;
            puVar11[3] = uVar5;
          }
          pcVar10 = pcVar9;
        } while (pcVar9 != local_48 + iVar2);
      }
      local_48 = local_48 + param_4;
      param_1 = (undefined4 *)((int)param_1 + param_2);
      param_5 = (undefined4 *)((int)param_5 + param_6);
    } while (local_40 != 0);
  }
  return;
}

