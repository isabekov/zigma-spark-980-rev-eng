// rea decompile_all
// name: FUN_002ae418
// address: 0x2ae418
// body: available
// range: 0x2ae418-0x2ae663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ae418(int param_1,uint param_2,int *param_3,uint param_4,int *param_5,uint param_6,
                 int *param_7)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_48;
  
  local_48 = param_7[1];
  iVar9 = *param_7;
  if (local_48 != 0) {
    do {
      if (iVar9 + -3 < 1) {
        iVar7 = 0;
      }
      else {
        if (iVar9 < 0xc) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          piVar3 = param_5;
          iVar5 = param_1 + 0x6c;
          piVar4 = param_3;
          do {
            iVar2 = *piVar4;
            iVar7 = iVar7 + 8;
            iVar8 = *(int *)(iVar5 + -0x6c);
            HintPreloadData(iVar5);
            piVar3[1] = *(int *)(iVar5 + -0x68) + piVar4[1];
            *piVar3 = iVar8 + iVar2;
            iVar2 = piVar4[2];
            iVar8 = *(int *)(iVar5 + -100);
            piVar3[3] = *(int *)(iVar5 + -0x60) + piVar4[3];
            piVar3[2] = iVar8 + iVar2;
            iVar2 = *(int *)(iVar5 + -0x58);
            iVar8 = piVar4[5];
            piVar3[4] = *(int *)(iVar5 + -0x5c) + piVar4[4];
            piVar3[5] = iVar2 + iVar8;
            iVar2 = *(int *)(iVar5 + -0x50);
            iVar8 = piVar4[7];
            piVar3[6] = *(int *)(iVar5 + -0x54) + piVar4[6];
            piVar3[7] = iVar2 + iVar8;
            piVar3 = piVar3 + 8;
            iVar5 = iVar5 + 0x20;
            piVar4 = piVar4 + 8;
          } while (iVar7 != (iVar9 - 0xcU & 0xfffffff8) + 8);
        }
        piVar3 = param_3 + iVar7;
        piVar4 = param_5 + iVar7;
        piVar6 = (int *)(param_1 + iVar7 * 4);
        do {
          iVar5 = *piVar3;
          iVar7 = iVar7 + 4;
          iVar2 = *piVar6;
          piVar4[1] = piVar6[1] + piVar3[1];
          *piVar4 = iVar2 + iVar5;
          iVar5 = piVar6[2];
          iVar2 = piVar3[2];
          piVar4[3] = piVar6[3] + piVar3[3];
          piVar4[2] = iVar5 + iVar2;
          piVar3 = piVar3 + 4;
          piVar4 = piVar4 + 4;
          piVar6 = piVar6 + 4;
        } while (iVar7 < iVar9 + -3);
        iVar7 = (iVar9 - 4U & 0xfffffffc) + 4;
      }
      if (iVar7 < iVar9) {
        iVar5 = iVar7 + 1;
        if (-0x7ffffffa < iVar9 && iVar5 < iVar9 + -7) {
          piVar3 = param_5 + iVar7;
          iVar2 = param_1 + (iVar7 + 0x13) * 4;
          piVar4 = param_3 + iVar7 + 0x13;
          do {
            iVar5 = iVar7;
            HintPreloadData(iVar2);
            HintPreloadData(piVar4);
            iVar7 = iVar5 + 8;
            *piVar3 = *(int *)(iVar2 + -0x4c) + piVar4[-0x13];
            piVar3[1] = piVar4[-0x12] + *(int *)(iVar2 + -0x48);
            piVar3[2] = piVar4[-0x11] + *(int *)(iVar2 + -0x44);
            piVar3[3] = piVar4[-0x10] + *(int *)(iVar2 + -0x40);
            piVar3[4] = *(int *)(iVar2 + -0x3c) + piVar4[-0xf];
            piVar3[5] = *(int *)(iVar2 + -0x38) + piVar4[-0xe];
            piVar3[6] = *(int *)(iVar2 + -0x34) + piVar4[-0xd];
            piVar3[7] = *(int *)(iVar2 + -0x30) + piVar4[-0xc];
            piVar3 = piVar3 + 8;
            iVar2 = iVar2 + 0x20;
            piVar4 = piVar4 + 8;
          } while (iVar5 + 9 < iVar9 + -7);
          iVar5 = iVar5 + 9;
        }
        piVar3 = param_5 + iVar7;
        piVar4 = param_3 + iVar7;
        piVar6 = (int *)(param_1 + iVar7 * 4);
        do {
          *piVar3 = *piVar4 + *piVar6;
          bVar1 = iVar5 < iVar9;
          piVar3 = piVar3 + 1;
          iVar5 = iVar5 + 1;
          piVar4 = piVar4 + 1;
          piVar6 = piVar6 + 1;
        } while (bVar1);
      }
      param_1 = param_1 + (param_2 & 0xfffffffc);
      param_3 = (int *)((int)param_3 + (param_4 & 0xfffffffc));
      param_5 = (int *)((int)param_5 + (param_6 & 0xfffffffc));
      local_48 = local_48 + -1;
    } while (local_48 != 0);
  }
  return;
}

