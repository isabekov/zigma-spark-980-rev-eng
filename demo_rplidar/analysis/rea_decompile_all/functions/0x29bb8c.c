// rea decompile_all
// name: FUN_0029bb8c
// address: 0x29bb8c
// body: available
// range: 0x29bb8c-0x29bc77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029bb8c(int param_1,int param_2,char *param_3,int param_4,undefined4 *param_5,int param_6,
                 int *param_7)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar2 = param_7[1];
  iVar8 = *param_7;
  if (iVar2 != 0) {
    uVar6 = iVar8 - 4U >> 2;
    do {
      if (iVar8 < 4) {
        iVar4 = 0;
      }
      else {
        pcVar1 = param_3;
        puVar3 = param_5;
        iVar4 = param_1 + 0x72;
        do {
          HintPreloadData(iVar4);
          iVar7 = iVar4 + 0x18;
          if (*pcVar1 != '\0') {
            *puVar3 = *(undefined4 *)(iVar4 + -0x72);
            *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(iVar4 + -0x6e);
          }
          if (pcVar1[1] != '\0') {
            *(undefined4 *)((int)puVar3 + 6) = *(undefined4 *)(iVar4 + -0x6c);
            *(undefined2 *)((int)puVar3 + 10) = *(undefined2 *)(iVar4 + -0x68);
          }
          if (pcVar1[2] != '\0') {
            puVar3[3] = *(undefined4 *)(iVar4 + -0x66);
            *(undefined2 *)(puVar3 + 4) = *(undefined2 *)(iVar4 + -0x62);
          }
          pcVar5 = pcVar1 + 3;
          pcVar1 = pcVar1 + 4;
          if (*pcVar5 != '\0') {
            *(undefined4 *)((int)puVar3 + 0x12) = *(undefined4 *)(iVar4 + -0x60);
            *(undefined2 *)((int)puVar3 + 0x16) = *(undefined2 *)(iVar4 + -0x5c);
          }
          puVar3 = puVar3 + 6;
          iVar4 = iVar7;
        } while (iVar7 != param_1 + uVar6 * 0x18 + 0x8a);
        iVar4 = (uVar6 + 1) * 4;
      }
      if (iVar4 < iVar8) {
        iVar7 = iVar4 * 6;
        pcVar1 = param_3 + iVar4;
        do {
          pcVar5 = pcVar1 + 1;
          if (*pcVar1 != '\0') {
            *(undefined4 *)((int)param_5 + iVar7) = *(undefined4 *)(param_1 + iVar7);
            *(undefined2 *)((int)param_5 + iVar7 + 4) =
                 *(undefined2 *)((undefined4 *)(param_1 + iVar7) + 1);
          }
          iVar7 = iVar7 + 6;
          pcVar1 = pcVar5;
        } while (pcVar5 != param_3 + iVar8);
      }
      iVar2 = iVar2 + -1;
      param_3 = param_3 + param_4;
      param_1 = param_1 + param_2;
      param_5 = (undefined4 *)((int)param_5 + param_6);
    } while (iVar2 != 0);
  }
  return;
}

