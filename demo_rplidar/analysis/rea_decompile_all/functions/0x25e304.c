// rea decompile_all
// name: FUN_0025e304
// address: 0x25e304
// body: available
// range: 0x25e304-0x25e391 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025e304(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  uVar2 = (*(byte *)((int)param_2 + 5) & 0xf) >> 3;
  if (param_3 == 0) {
    uVar2 = 1;
  }
  if ((uVar2 == 0) && (iVar3 = (uint)*(byte *)(param_3 + 6) << 0x1d, -1 < iVar3)) {
    iVar4 = *(int *)(param_1 + 0x10);
    iVar3 = FUN_002621a0(param_3,2,*(undefined4 *)(iVar4 + 0x90),iVar3,param_4);
    if (iVar3 != 0) {
      if (*(byte *)(iVar4 + 0x3d) - 2 < 4) {
        *(byte *)((int)param_2 + 5) =
             *(byte *)((int)param_2 + 5) & 0xf8 | *(byte *)(iVar4 + 0x3c) & 3;
        piVar5 = *(int **)(iVar4 + 0x44);
        if (piVar5 == param_2) {
          do {
            piVar1 = (int *)FUN_0025ddc4(param_1,piVar5,1);
          } while (piVar5 == piVar1);
          *(int **)(iVar4 + 0x44) = piVar1;
        }
      }
      piVar5 = *(int **)(iVar4 + 0x40);
      if (param_2 == *(int **)(iVar4 + 0x40)) {
        piVar5 = (int *)(iVar4 + 0x40);
      }
      else {
        while (param_2 != (int *)*piVar5) {
          piVar5 = (int *)*piVar5;
        }
      }
      *piVar5 = *param_2;
      *param_2 = *(int *)(iVar4 + 0x48);
      *(int **)(iVar4 + 0x48) = param_2;
      *(byte *)((int)param_2 + 5) = *(byte *)((int)param_2 + 5) | 8;
      return;
    }
  }
  return;
}

