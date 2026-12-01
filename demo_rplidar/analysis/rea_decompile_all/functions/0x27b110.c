// rea decompile_all
// name: FUN_0027b110
// address: 0x27b110
// body: available
// range: 0x27b110-0x27b2ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027b110(char *param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                 uint param_6,int *param_7)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar5;
  char *pcVar4;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar6 = *param_7;
  iVar7 = param_7[1];
  if (iVar7 != 0) {
    do {
      if (iVar6 + -3 < 1) {
        iVar8 = 0;
      }
      else {
        if (iVar6 < 0xc) {
          iVar8 = 0;
        }
        else {
          iVar8 = 0;
          pcVar5 = param_1;
          piVar3 = param_5;
          do {
            iVar8 = iVar8 + 8;
            cVar1 = *pcVar5;
            HintPreloadData(piVar3 + 0x23);
            piVar3[1] = (int)pcVar5[1];
            *piVar3 = (int)cVar1;
            cVar1 = pcVar5[2];
            piVar3[3] = (int)pcVar5[3];
            piVar3[2] = (int)cVar1;
            cVar1 = pcVar5[4];
            piVar3[5] = (int)pcVar5[5];
            piVar3[4] = (int)cVar1;
            cVar1 = pcVar5[6];
            piVar3[7] = (int)pcVar5[7];
            piVar3[6] = (int)cVar1;
            pcVar5 = pcVar5 + 8;
            piVar3 = piVar3 + 8;
          } while (iVar8 != (iVar6 - 0xcU & 0xfffffff8) + 8);
        }
        piVar3 = param_5 + iVar8;
        pcVar5 = param_1 + iVar8;
        do {
          iVar8 = iVar8 + 4;
          cVar1 = *pcVar5;
          piVar3[1] = (int)pcVar5[1];
          *piVar3 = (int)cVar1;
          cVar1 = pcVar5[2];
          piVar3[3] = (int)pcVar5[3];
          piVar3[2] = (int)cVar1;
          piVar3 = piVar3 + 4;
          pcVar5 = pcVar5 + 4;
        } while (iVar8 < iVar6 + -3);
        iVar8 = (iVar6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar8 < iVar6) {
        if (-0x7ffffffa < iVar6 && iVar8 + 1 < iVar6 + -7) {
          piVar3 = param_5 + iVar8 + 0x19;
          pcVar5 = param_1 + iVar8;
          do {
            iVar2 = iVar8 + 9;
            HintPreloadData(piVar3);
            iVar8 = iVar8 + 8;
            piVar3[-0x19] = (int)*pcVar5;
            piVar3[-0x18] = (int)pcVar5[1];
            piVar3[-0x17] = (int)pcVar5[2];
            piVar3[-0x16] = (int)pcVar5[3];
            piVar3[-0x15] = (int)pcVar5[4];
            piVar3[-0x14] = (int)pcVar5[5];
            piVar3[-0x13] = (int)pcVar5[6];
            piVar3[-0x12] = (int)pcVar5[7];
            piVar3 = piVar3 + 8;
            pcVar5 = pcVar5 + 8;
          } while (iVar2 < iVar6 + -7);
        }
        pcVar5 = param_1 + iVar8;
        piVar3 = param_5 + iVar8;
        do {
          pcVar4 = pcVar5 + 1;
          *piVar3 = (int)*pcVar5;
          pcVar5 = pcVar4;
          piVar3 = piVar3 + 1;
        } while ((int)pcVar4 - (int)param_1 < iVar6);
      }
      iVar7 = iVar7 + -1;
      param_5 = (int *)((int)param_5 + (param_6 & 0xfffffffc));
      param_1 = param_1 + param_2;
    } while (iVar7 != 0);
  }
  return;
}

