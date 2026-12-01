// rea decompile_all
// name: FUN_0039dd3c
// address: 0x39dd3c
// body: available
// range: 0x39dd3c-0x39ddd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x39dd58 to 0x393b74 FUN_00393b74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039dd3c(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  bVar1 = *(byte *)(param_1 + 2);
  if ((int)((uint)bVar1 << 0x1d) < 0) {
    iVar4 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      iVar6 = *(int *)(param_3 + 0x2e0);
      if (iVar6 != 0) {
        if ((bVar1 & 2) == 0) {
          iVar3 = 1;
          iVar5 = 2;
        }
        else {
          iVar3 = 3;
          iVar5 = 4;
        }
        if (iVar4 == 0) {
          return;
        }
        param_2 = param_2 + iVar3 + iVar5;
        do {
          iVar4 = iVar4 + -1;
          *(undefined1 *)(param_2 + -iVar5) =
               *(undefined1 *)(iVar6 + (uint)*(byte *)(param_2 + -iVar5));
          param_2 = param_2 + iVar5;
        } while (iVar4 != 0);
        return;
      }
    }
    else if ((*(char *)((int)param_1 + 9) == '\x10') &&
            (iVar6 = *(int *)(param_3 + 0x2e8), iVar6 != 0)) {
      if ((bVar1 & 2) == 0) {
        iVar3 = 2;
        iVar5 = 4;
      }
      else {
        iVar3 = 6;
        iVar5 = 8;
      }
      param_2 = param_2 + iVar3;
      if (iVar4 != 0) {
        uVar7 = *(uint *)(param_3 + 0x2d0);
        iVar3 = param_2 + 1;
        do {
          iVar4 = iVar4 + -1;
          uVar2 = *(undefined2 *)
                   (*(int *)(iVar6 + ((int)(uint)*(byte *)(param_2 + 1) >> (uVar7 & 0xff)) * 4) +
                   (uint)*(byte *)(iVar3 + -1) * 2);
          *(char *)(iVar3 + -1) = (char)((ushort)uVar2 >> 8);
          iVar3 = iVar3 + iVar5;
          *(char *)(param_2 + 1) = (char)uVar2;
          param_2 = param_2 + iVar5;
        } while (iVar4 != 0);
      }
      return;
    }
  }
  FUN_00393b74(param_3,"png_do_encode_alpha: unexpected call");
  return;
}

