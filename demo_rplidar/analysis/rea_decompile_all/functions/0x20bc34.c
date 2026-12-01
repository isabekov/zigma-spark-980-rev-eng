// rea decompile_all
// name: FUN_0020bc34
// address: 0x20bc34
// body: available
// range: 0x20bc34-0x20bdad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020bc34(int param_1,int param_2,uint param_3,int param_4,int param_5,float param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  
  iVar6 = (int)(param_3 - 1) / 2;
  if (param_2 < iVar6) {
    iVar5 = param_2;
    do {
      iVar2 = iVar5 + 1;
      piVar7 = (int *)(param_1 + iVar5 * 0xc);
      iVar5 = iVar2 * 2 + -1;
      piVar1 = (int *)(param_1 + iVar2 * 0x18);
      piVar4 = (int *)(param_1 + iVar5 * 0xc);
      fVar8 = (float)piVar1[2];
      if (fVar8 <= (float)piVar4[2]) {
        if (*(int *)(param_1 + iVar2 * 0x18) <= *(int *)(param_1 + iVar5 * 0xc) ||
            (float)piVar4[2] != fVar8) {
          piVar4 = piVar1;
          iVar5 = iVar2 * 2;
        }
      }
      iVar2 = piVar4[1];
      iVar3 = piVar4[2];
      *piVar7 = *piVar4;
      piVar7[1] = iVar2;
      piVar7[2] = iVar3;
    } while (iVar5 < iVar6);
    piVar1 = piVar4;
    if ((param_3 & 1) == 0) goto LAB_0020bcc4;
  }
  else {
    if ((param_3 & 1) != 0) {
      piVar1 = (int *)(param_1 + param_2 * 0xc);
      goto LAB_0020bd4e;
    }
    piVar4 = (int *)(param_1 + param_2 * 0xc);
    iVar5 = param_2;
LAB_0020bcc4:
    piVar1 = piVar4;
    if (iVar5 == (int)(param_3 - 2) / 2) {
      iVar5 = iVar5 * 2 + 1;
      piVar1 = (int *)(param_1 + iVar5 * 0xc);
      iVar6 = piVar1[1];
      iVar2 = piVar1[2];
      *piVar4 = *piVar1;
      piVar4[1] = iVar6;
      piVar4[2] = iVar2;
    }
  }
  if (param_2 < iVar5) {
    do {
      iVar6 = (iVar5 + -1) / 2;
      piVar4 = (int *)(param_1 + iVar6 * 0xc);
      piVar1 = (int *)(param_1 + iVar5 * 0xc);
      if (((float)piVar4[2] <= param_6) &&
         (*(int *)(param_1 + iVar6 * 0xc) <= param_4 || param_6 != (float)piVar4[2])) break;
      iVar5 = piVar4[1];
      iVar2 = piVar4[2];
      *piVar1 = *piVar4;
      piVar1[1] = iVar5;
      piVar1[2] = iVar2;
      piVar1 = piVar4;
      iVar5 = iVar6;
    } while (param_2 < iVar6);
  }
LAB_0020bd4e:
  *piVar1 = param_4;
  piVar1[1] = param_5;
  piVar1[2] = (int)param_6;
  return;
}

