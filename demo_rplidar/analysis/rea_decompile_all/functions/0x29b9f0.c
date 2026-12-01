// rea decompile_all
// name: FUN_0029b9f0
// address: 0x29b9f0
// body: available
// range: 0x29b9f0-0x29badb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029b9f0(int param_1,int param_2,char *param_3,int param_4,undefined2 *param_5,int param_6,
                 int *param_7)

{
  undefined1 uVar1;
  char *pcVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  iVar3 = param_7[1];
  iVar9 = *param_7;
  if (iVar3 != 0) {
    uVar7 = iVar9 - 4U >> 2;
    do {
      if (iVar9 < 4) {
        iVar5 = 0;
      }
      else {
        pcVar2 = param_3;
        puVar4 = param_5;
        iVar5 = param_1 + 0x45;
        do {
          HintPreloadData(iVar5);
          iVar8 = iVar5 + 0xc;
          if (*pcVar2 != '\0') {
            uVar1 = *(undefined1 *)(iVar5 + -0x43);
            *puVar4 = *(undefined2 *)(iVar5 + -0x45);
            *(undefined1 *)(puVar4 + 1) = uVar1;
          }
          if (pcVar2[1] != '\0') {
            uVar1 = *(undefined1 *)(iVar5 + -0x40);
            *(undefined2 *)((int)puVar4 + 3) = *(undefined2 *)(iVar5 + -0x42);
            *(undefined1 *)((int)puVar4 + 5) = uVar1;
          }
          if (pcVar2[2] != '\0') {
            uVar1 = *(undefined1 *)(iVar5 + -0x3d);
            puVar4[3] = *(undefined2 *)(iVar5 + -0x3f);
            *(undefined1 *)(puVar4 + 4) = uVar1;
          }
          pcVar6 = pcVar2 + 3;
          pcVar2 = pcVar2 + 4;
          if (*pcVar6 != '\0') {
            uVar1 = *(undefined1 *)(iVar5 + -0x3a);
            *(undefined2 *)((int)puVar4 + 9) = *(undefined2 *)(iVar5 + -0x3c);
            *(undefined1 *)((int)puVar4 + 0xb) = uVar1;
          }
          puVar4 = puVar4 + 6;
          iVar5 = iVar8;
        } while (iVar8 != param_1 + uVar7 * 0xc + 0x51);
        iVar5 = (uVar7 + 1) * 4;
      }
      if (iVar5 < iVar9) {
        iVar8 = iVar5 * 3;
        pcVar2 = param_3 + iVar5;
        do {
          pcVar6 = pcVar2 + 1;
          if (*pcVar2 != '\0') {
            uVar1 = *(undefined1 *)((undefined2 *)(param_1 + iVar8) + 1);
            *(undefined2 *)((int)param_5 + iVar8) = *(undefined2 *)(param_1 + iVar8);
            *(undefined1 *)((int)param_5 + iVar8 + 2) = uVar1;
          }
          iVar8 = iVar8 + 3;
          pcVar2 = pcVar6;
        } while (pcVar6 != param_3 + iVar9);
      }
      iVar3 = iVar3 + -1;
      param_3 = param_3 + param_4;
      param_1 = param_1 + param_2;
      param_5 = (undefined2 *)((int)param_5 + param_6);
    } while (iVar3 != 0);
  }
  return;
}

