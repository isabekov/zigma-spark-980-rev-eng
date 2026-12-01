// rea decompile_all
// name: FUN_0039ba28
// address: 0x39ba28
// body: available
// range: 0x39ba28-0x39bb1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039ba28(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = *param_1;
  if ((char)param_1[2] == '\x06') {
    puVar5 = (undefined1 *)(param_2 + param_1[1]);
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (iVar7 != 0) {
        iVar6 = 0;
        do {
          iVar6 = iVar6 + 1;
          uVar1 = puVar5[-1];
          puVar5[-1] = puVar5[-2];
          puVar5[-2] = puVar5[-3];
          puVar5[-3] = puVar5[-4];
          puVar5 = puVar5 + -4;
          *puVar5 = uVar1;
        } while (iVar7 != iVar6);
        return;
      }
    }
    else if (iVar7 != 0) {
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        uVar1 = puVar5[-7];
        uVar2 = puVar5[-5];
        uVar3 = puVar5[-3];
        uVar4 = puVar5[-2];
        puVar5[-7] = puVar5[-1];
        puVar5[-5] = uVar1;
        puVar5[-3] = uVar2;
        puVar5[-1] = uVar3;
        puVar5[-2] = puVar5[-4];
        puVar5[-4] = puVar5[-6];
        puVar5[-6] = puVar5[-8];
        puVar5 = puVar5 + -8;
        *puVar5 = uVar4;
      } while (iVar7 != iVar6);
      return;
    }
  }
  else if ((char)param_1[2] == '\x04') {
    puVar5 = (undefined1 *)(param_2 + param_1[1]);
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (iVar7 != 0) {
        iVar6 = 0;
        do {
          uVar1 = puVar5[-1];
          iVar6 = iVar6 + 1;
          puVar5[-1] = puVar5[-2];
          puVar5 = puVar5 + -2;
          *puVar5 = uVar1;
        } while (iVar7 != iVar6);
        return;
      }
    }
    else if (iVar7 != 0) {
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        uVar1 = puVar5[-3];
        uVar2 = puVar5[-2];
        puVar5[-3] = puVar5[-1];
        puVar5[-1] = uVar1;
        puVar5[-2] = puVar5[-4];
        puVar5 = puVar5 + -4;
        *puVar5 = uVar2;
      } while (iVar7 != iVar6);
      return;
    }
  }
  return;
}

