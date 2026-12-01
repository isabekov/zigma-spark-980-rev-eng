// rea decompile_all
// name: FUN_0029c074
// address: 0x29c074
// body: available
// range: 0x29c074-0x29c19f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029c074(undefined4 *param_1,int param_2,char *param_3,int param_4,undefined4 *param_5,
                 int param_6,int *param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined4 *local_48;
  char *local_44;
  int local_3c;
  
  iVar2 = *param_7;
  local_3c = param_7[1];
  if (local_3c != 0) {
    iVar3 = (iVar2 - 4U & 0xfffffffc) + 4;
    local_48 = param_1;
    local_44 = param_3;
    do {
      local_3c = local_3c + -1;
      if (iVar2 < 4) {
        iVar10 = 0;
      }
      else {
        pcVar6 = local_44;
        puVar7 = param_5;
        puVar8 = local_48;
        do {
          if (*pcVar6 != '\0') {
            uVar1 = puVar8[1];
            uVar4 = puVar8[2];
            uVar5 = puVar8[3];
            *puVar7 = *puVar8;
            puVar7[1] = uVar1;
            puVar7[2] = uVar4;
            puVar7[3] = uVar5;
            uVar1 = puVar8[5];
            uVar4 = puVar8[6];
            uVar5 = puVar8[7];
            puVar7[4] = puVar8[4];
            puVar7[5] = uVar1;
            puVar7[6] = uVar4;
            puVar7[7] = uVar5;
          }
          if (pcVar6[1] != '\0') {
            uVar1 = puVar8[9];
            uVar4 = puVar8[10];
            uVar5 = puVar8[0xb];
            puVar7[8] = puVar8[8];
            puVar7[9] = uVar1;
            puVar7[10] = uVar4;
            puVar7[0xb] = uVar5;
            uVar1 = puVar8[0xd];
            uVar4 = puVar8[0xe];
            uVar5 = puVar8[0xf];
            puVar7[0xc] = puVar8[0xc];
            puVar7[0xd] = uVar1;
            puVar7[0xe] = uVar4;
            puVar7[0xf] = uVar5;
          }
          if (pcVar6[2] != '\0') {
            uVar1 = puVar8[0x11];
            uVar4 = puVar8[0x12];
            uVar5 = puVar8[0x13];
            puVar7[0x10] = puVar8[0x10];
            puVar7[0x11] = uVar1;
            puVar7[0x12] = uVar4;
            puVar7[0x13] = uVar5;
            uVar1 = puVar8[0x15];
            uVar4 = puVar8[0x16];
            uVar5 = puVar8[0x17];
            puVar7[0x14] = puVar8[0x14];
            puVar7[0x15] = uVar1;
            puVar7[0x16] = uVar4;
            puVar7[0x17] = uVar5;
          }
          pcVar11 = pcVar6 + 3;
          pcVar6 = pcVar6 + 4;
          if (*pcVar11 != '\0') {
            uVar1 = puVar8[0x19];
            uVar4 = puVar8[0x1a];
            uVar5 = puVar8[0x1b];
            puVar7[0x18] = puVar8[0x18];
            puVar7[0x19] = uVar1;
            puVar7[0x1a] = uVar4;
            puVar7[0x1b] = uVar5;
            uVar1 = puVar8[0x1d];
            uVar4 = puVar8[0x1e];
            uVar5 = puVar8[0x1f];
            puVar7[0x1c] = puVar8[0x1c];
            puVar7[0x1d] = uVar1;
            puVar7[0x1e] = uVar4;
            puVar7[0x1f] = uVar5;
          }
          puVar7 = puVar7 + 0x20;
          puVar8 = puVar8 + 0x20;
        } while (pcVar6 != local_44 + iVar3);
        iVar10 = iVar3;
      }
      if (iVar10 < iVar2) {
        iVar9 = iVar10 << 5;
        pcVar6 = local_44 + iVar10;
        do {
          pcVar11 = pcVar6 + 1;
          puVar8 = (undefined4 *)((int)local_48 + iVar9);
          puVar7 = (undefined4 *)((int)param_5 + iVar9);
          iVar9 = iVar9 + 0x20;
          if (*pcVar6 != '\0') {
            uVar1 = puVar8[1];
            uVar4 = puVar8[2];
            uVar5 = puVar8[3];
            *puVar7 = *puVar8;
            puVar7[1] = uVar1;
            puVar7[2] = uVar4;
            puVar7[3] = uVar5;
            uVar1 = puVar8[5];
            uVar4 = puVar8[6];
            uVar5 = puVar8[7];
            puVar7[4] = puVar8[4];
            puVar7[5] = uVar1;
            puVar7[6] = uVar4;
            puVar7[7] = uVar5;
          }
          pcVar6 = pcVar11;
        } while (pcVar11 != local_44 + iVar2);
      }
      local_44 = local_44 + param_4;
      local_48 = (undefined4 *)((int)local_48 + param_2);
      param_5 = (undefined4 *)((int)param_5 + param_6);
    } while (local_3c != 0);
  }
  return;
}

