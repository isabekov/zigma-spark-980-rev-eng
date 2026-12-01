// rea decompile_all
// name: FUN_0024ffe6
// address: 0x24ffe6
// body: available
// range: 0x24ffe6-0x250155 inclusive
// range: 0x250164-0x25016b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024ffe6(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_18 [6];
  char local_12;
  undefined1 local_11;
  
  if ((*(char *)(*(int *)(param_1 + 4) + 0x6c) == '\0') &&
     (DAT_004d6bb0 <= (int)(uint)*(byte *)(*(int *)(param_1 + 4) + 0x14))) {
    iVar7 = *(int *)(param_1 + 4);
    uVar1 = FUN_00253490(*(undefined4 *)(*(int *)(param_1 + 4) + 0x10));
    *(undefined4 *)(iVar7 + 0x5c) = uVar1;
    *(int *)(*(int *)(param_1 + 4) + 0x60) =
         *(int *)(*(int *)(param_1 + 4) + 0x5c) - *(int *)(*(int *)(param_1 + 4) + 0x58);
    local_12 = *(char *)(*(int *)(*(int *)(param_1 + 4) + 0x5c) + -1 +
                        *(int *)(*(int *)(param_1 + 4) + 8)) != '\n';
    local_11 = 0;
    if ((bool)local_12) {
      local_11 = *(undefined1 *)
                  (*(int *)(*(int *)(param_1 + 4) + 0x5c) + *(int *)(*(int *)(param_1 + 4) + 8));
      iVar7 = *(int *)(*(int *)(param_1 + 4) + 8);
      iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x5c);
      *(int *)(*(int *)(param_1 + 4) + 0x5c) = iVar4 + 1;
      *(undefined1 *)(iVar4 + iVar7) = 10;
    }
    FUN_002531b4(auStack_18,&DAT_004d6ce0);
    if ((*(uint *)(*(int *)(param_1 + 4) + 0x20) & 1) == 0) {
      pcVar5 = *(code **)(*(int *)(param_1 + 4) + 0x1c);
    }
    else {
      pcVar5 = *(code **)(*(int *)(param_1 + (*(int *)(*(int *)(param_1 + 4) + 0x20) >> 1)) +
                         *(int *)(*(int *)(param_1 + 4) + 0x1c));
    }
    (*pcVar5)(param_1 + (*(int *)(*(int *)(param_1 + 4) + 0x20) >> 1));
    uVar6 = (uint)*(byte *)(*(int *)(param_1 + 4) + 0x14);
    iVar4 = uVar6 * 8;
    uVar3 = *(uint *)(&DAT_004d6c48 + iVar4);
    iVar7 = uVar6 * 8;
    *(uint *)(&DAT_004d6c48 + iVar7) = uVar3 + 1;
    *(uint *)(&DAT_004d6c4c + iVar7) = *(int *)(&DAT_004d6c4c + iVar4) + (uint)(0xfffffffe < uVar3);
    FUN_002531d8(auStack_18);
    FUN_00253e88(*(undefined4 *)(param_1 + 4));
    if (local_12 != '\0') {
      *(undefined1 *)
       (*(int *)(*(int *)(param_1 + 4) + 0x5c) + -1 + *(int *)(*(int *)(param_1 + 4) + 8)) =
           local_11;
    }
    if (**(int **)(param_1 + 4) != 0) {
      piVar2 = __errno_location();
      *piVar2 = **(int **)(param_1 + 4);
    }
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x6c) = 1;
  }
  return;
}

