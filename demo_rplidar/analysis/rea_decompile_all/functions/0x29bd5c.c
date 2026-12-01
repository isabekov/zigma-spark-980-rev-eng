// rea decompile_all
// name: FUN_0029bd5c
// address: 0x29bd5c
// body: available
// range: 0x29bd5c-0x29be4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029bd5c(undefined4 *param_1,int param_2,char *param_3,int param_4,undefined4 *param_5,
                 int param_6,int *param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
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
        pcVar6 = local_48;
        puVar5 = param_5;
        puVar10 = param_1;
        do {
          if (*pcVar6 != '\0') {
            uVar1 = puVar10[1];
            uVar4 = puVar10[2];
            *puVar5 = *puVar10;
            puVar5[1] = uVar1;
            puVar5[2] = uVar4;
          }
          if (pcVar6[1] != '\0') {
            uVar1 = puVar10[4];
            uVar4 = puVar10[5];
            puVar5[3] = puVar10[3];
            puVar5[4] = uVar1;
            puVar5[5] = uVar4;
          }
          if (pcVar6[2] != '\0') {
            uVar1 = puVar10[7];
            uVar4 = puVar10[8];
            puVar5[6] = puVar10[6];
            puVar5[7] = uVar1;
            puVar5[8] = uVar4;
          }
          pcVar9 = pcVar6 + 3;
          pcVar6 = pcVar6 + 4;
          if (*pcVar9 != '\0') {
            uVar1 = puVar10[10];
            uVar4 = puVar10[0xb];
            puVar5[9] = puVar10[9];
            puVar5[10] = uVar1;
            puVar5[0xb] = uVar4;
          }
          puVar5 = puVar5 + 0xc;
          puVar10 = puVar10 + 0xc;
        } while (pcVar6 != local_48 + iVar3);
        iVar8 = iVar3;
      }
      if (iVar8 < iVar2) {
        iVar7 = iVar8 * 0xc;
        pcVar6 = local_48 + iVar8;
        do {
          pcVar9 = pcVar6 + 1;
          puVar5 = (undefined4 *)((int)param_1 + iVar7);
          puVar10 = (undefined4 *)((int)param_5 + iVar7);
          iVar7 = iVar7 + 0xc;
          if (*pcVar6 != '\0') {
            uVar1 = puVar5[1];
            uVar4 = puVar5[2];
            *puVar10 = *puVar5;
            puVar10[1] = uVar1;
            puVar10[2] = uVar4;
          }
          pcVar6 = pcVar9;
        } while (pcVar9 != local_48 + iVar2);
      }
      local_48 = local_48 + param_4;
      param_1 = (undefined4 *)((int)param_1 + param_2);
      param_5 = (undefined4 *)((int)param_5 + param_6);
    } while (local_40 != 0);
  }
  return;
}

