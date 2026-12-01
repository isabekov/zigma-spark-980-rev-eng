// rea decompile_all
// name: FUN_0025c368
// address: 0x25c368
// body: available
// range: 0x25c368-0x25c3e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025c368(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined4 local_7c [5];
  undefined4 local_68;
  int local_1c;
  
  pcVar7 = *(code **)(param_1 + 0x58);
  if ((pcVar7 != (code *)0x0) && (*(char *)(param_1 + 0x74) != '\0')) {
    iVar3 = *(int *)(param_1 + 0x14);
    iVar2 = *(int *)(param_1 + 0xc);
    iVar4 = *(int *)(iVar3 + 4);
    iVar5 = *(int *)(param_1 + 0x20);
    iVar6 = iVar2 - iVar5;
    local_7c[0] = param_2;
    local_68 = param_3;
    local_1c = iVar3;
    if (*(int *)(param_1 + 0x1c) - iVar2 < 0x150) {
      FUN_0025c278(param_1,0x14);
      iVar2 = *(int *)(param_1 + 0xc);
    }
    *(int *)(iVar3 + 4) = iVar2 + 0x140;
    *(undefined1 *)(param_1 + 0x74) = 0;
    *(ushort *)(iVar3 + 0x22) = *(ushort *)(iVar3 + 0x22) | 4;
    (*pcVar7)(param_1,local_7c);
    iVar2 = *(int *)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x74) = 1;
    uVar1 = *(ushort *)(iVar3 + 0x22);
    *(int *)(iVar3 + 4) = (iVar4 - iVar5) + iVar2;
    *(int *)(param_1 + 0xc) = iVar2 + iVar6;
    *(ushort *)(iVar3 + 0x22) = uVar1 & 0xfffb;
  }
  return;
}

