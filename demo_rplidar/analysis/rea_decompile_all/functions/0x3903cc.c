// rea decompile_all
// name: FUN_003903cc
// address: 0x3903cc
// body: available
// range: 0x3903cc-0x3904bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003903cc(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  undefined1 auStack_a0 [132];
  
  if (param_2 == (char *)0x0) {
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0x20000;
  }
  else {
    pcVar7 = param_2 + -1;
    iVar5 = 0;
    do {
      pcVar7 = pcVar7 + 1;
      cVar6 = *pcVar7;
      iVar2 = FUN_003903c0(0);
      if (*(char *)(iVar2 + iVar5) != cVar6) {
        *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 0x20000;
      }
      iVar2 = FUN_003903c0(0);
      pcVar1 = (char *)(iVar2 + iVar5);
      iVar5 = iVar5 + 1;
    } while (*pcVar1 != '\0');
    if (-1 < *(int *)(param_1 + 0x1c0) << 0xe) {
      return 1;
    }
    cVar6 = *param_2;
    pcVar7 = (char *)FUN_003903c0(0);
    if (*pcVar7 == cVar6) {
      cVar6 = *param_2;
      if (cVar6 == '1') {
        cVar6 = param_2[2];
        iVar5 = FUN_003903c0(0);
        if ((*(char *)(iVar5 + 2) != cVar6) ||
           (cVar6 = param_2[3], iVar5 = FUN_003903c0(0), *(char *)(iVar5 + 3) != cVar6))
        goto LAB_00390422;
        cVar6 = *param_2;
      }
      if (cVar6 != '0') {
        return 1;
      }
      if (0x38 < (byte)param_2[2]) {
        return 1;
      }
    }
  }
LAB_00390422:
  uVar3 = FUN_00393a30(auStack_a0,0x80,0,"Application built with libpng-");
  uVar3 = FUN_00393a30(auStack_a0,0x80,uVar3,param_2);
  uVar3 = FUN_00393a30(auStack_a0,0x80,uVar3," but running with ");
  uVar4 = FUN_003903c0(0);
  FUN_00393a30(auStack_a0,0x80,uVar3,uVar4);
  FUN_00393b74(param_1,auStack_a0);
  return 0;
}

