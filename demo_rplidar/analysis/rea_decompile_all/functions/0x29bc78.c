// rea decompile_all
// name: FUN_0029bc78
// address: 0x29bc78
// body: available
// range: 0x29bc78-0x29bd59 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029bc78(undefined4 *param_1,int param_2,char *param_3,int param_4,undefined4 *param_5,
                 int param_6,int *param_7)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char *local_44;
  int local_3c;
  
  local_3c = param_7[1];
  iVar5 = *param_7;
  if (local_3c != 0) {
    iVar2 = (iVar5 - 4U & 0xfffffffc) + 4;
    local_44 = param_3;
    do {
      if (iVar5 < 4) {
        iVar4 = 0;
      }
      else {
        pcVar3 = local_44;
        puVar6 = param_1;
        puVar7 = param_5;
        do {
          HintPreloadData(puVar6 + 0x26);
          if (*pcVar3 != '\0') {
            uVar1 = puVar6[1];
            *puVar7 = *puVar6;
            puVar7[1] = uVar1;
          }
          if (pcVar3[1] != '\0') {
            uVar1 = puVar6[3];
            puVar7[2] = puVar6[2];
            puVar7[3] = uVar1;
          }
          if (pcVar3[2] != '\0') {
            uVar1 = puVar6[5];
            puVar7[4] = puVar6[4];
            puVar7[5] = uVar1;
          }
          pcVar8 = pcVar3 + 3;
          pcVar3 = pcVar3 + 4;
          if (*pcVar8 != '\0') {
            uVar1 = puVar6[7];
            puVar7[6] = puVar6[6];
            puVar7[7] = uVar1;
          }
          puVar6 = puVar6 + 8;
          puVar7 = puVar7 + 8;
        } while (pcVar3 != local_44 + iVar2);
        iVar4 = iVar2;
      }
      if (iVar4 < iVar5) {
        pcVar3 = local_44 + iVar4;
        do {
          pcVar8 = pcVar3 + 1;
          if (*pcVar3 != '\0') {
            uVar1 = (param_1 + iVar4 * 2)[1];
            param_5[iVar4 * 2] = param_1[iVar4 * 2];
            (param_5 + iVar4 * 2)[1] = uVar1;
          }
          iVar4 = iVar4 + 1;
          pcVar3 = pcVar8;
        } while (pcVar8 != local_44 + iVar5);
      }
      local_44 = local_44 + param_4;
      param_1 = (undefined4 *)((int)param_1 + param_2);
      param_5 = (undefined4 *)((int)param_5 + param_6);
      local_3c = local_3c + -1;
    } while (local_3c != 0);
  }
  return;
}

