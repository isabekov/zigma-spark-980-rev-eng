// rea decompile_all
// name: FUN_0027acf4
// address: 0x27acf4
// body: available
// range: 0x27acf4-0x27ae1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027acf4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined2 *param_5
                 ,uint param_6,int *param_7)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int *piVar5;
  int *piVar4;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar7 = param_7[1];
  iVar10 = *param_7;
  if (iVar7 != 0) {
    do {
      if (iVar10 + -3 < 1) {
        iVar6 = 0;
      }
      else {
        iVar6 = param_1 + 0x4c;
        iVar9 = 0;
        puVar3 = param_5;
        do {
          iVar8 = *(int *)(iVar6 + -0x4c);
          if (iVar8 + 0x8000U < 0x10000) {
            uVar2 = (undefined2)iVar8;
          }
          else if (iVar8 < 1) {
            uVar2 = 0x8000;
          }
          else {
            uVar2 = 0x7fff;
          }
          iVar8 = *(int *)(iVar6 + -0x48);
          if (iVar8 + 0x8000U < 0x10000) {
            uVar1 = (undefined2)iVar8;
          }
          else if (iVar8 < 1) {
            uVar1 = 0x8000;
          }
          else {
            uVar1 = 0x7fff;
          }
          iVar8 = *(int *)(iVar6 + -0x44);
          puVar3[1] = uVar1;
          *puVar3 = uVar2;
          if (iVar8 + 0x8000U < 0x10000) {
            uVar2 = (undefined2)iVar8;
          }
          else if (iVar8 < 1) {
            uVar2 = 0x8000;
          }
          else {
            uVar2 = 0x7fff;
          }
          iVar8 = *(int *)(iVar6 + -0x40);
          HintPreloadData(iVar6);
          if (iVar8 + 0x8000U < 0x10000) {
            uVar1 = (undefined2)iVar8;
          }
          else if (iVar8 < 1) {
            uVar1 = 0x8000;
          }
          else {
            uVar1 = 0x7fff;
          }
          iVar9 = iVar9 + 4;
          puVar3[2] = uVar2;
          puVar3[3] = uVar1;
          iVar6 = iVar6 + 0x10;
          puVar3 = puVar3 + 4;
        } while (iVar9 < iVar10 + -3);
        iVar6 = (iVar10 - 4U & 0xfffffffc) + 4;
      }
      if (iVar6 < iVar10) {
        piVar4 = (int *)(param_1 + iVar6 * 4);
        puVar3 = param_5 + iVar6;
        do {
          piVar5 = piVar4 + 1;
          iVar6 = *piVar4;
          uVar2 = (undefined2)iVar6;
          if (0xffff < iVar6 + 0x8000U) {
            if (iVar6 < 1) {
              uVar2 = 0x8000;
            }
            else {
              uVar2 = 0x7fff;
            }
          }
          *puVar3 = uVar2;
          piVar4 = piVar5;
          puVar3 = puVar3 + 1;
        } while ((int *)(param_1 + iVar10 * 4) != piVar5);
      }
      iVar7 = iVar7 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffc);
      param_5 = (undefined2 *)((int)param_5 + (param_6 & 0xfffffffe));
    } while (iVar7 != 0);
  }
  return;
}

