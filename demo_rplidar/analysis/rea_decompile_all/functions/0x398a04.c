// rea decompile_all
// name: FUN_00398a04
// address: 0x398a04
// body: available
// range: 0x398a04-0x398b19 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00398a04(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x1c0) << 0x19 < 0) {
    if ((*(char *)(param_1 + 0x29c) != '\0') && (-1 < *(int *)(param_1 + 0x1c4) << 0x1e)) {
      FUN_00393b74(param_1,"Interlace handling should be turned on when using png_read_image");
      *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 0x24c);
    }
    iVar2 = FUN_003a411c(param_1);
  }
  else {
    iVar2 = FUN_003a411c();
    FUN_0039743c(param_1);
  }
  uVar5 = *(uint *)(param_1 + 0x24c);
  if ((0 < iVar2) && (uVar5 != 0)) {
    iVar7 = 0;
    uVar6 = (uVar5 - 9 & 0xfffffff8) + 8;
    do {
      if (uVar5 < 9) {
        uVar4 = 0;
        puVar3 = param_2;
      }
      else {
        uVar4 = 0;
        puVar1 = param_2;
        do {
          puVar3 = puVar1 + 8;
          HintPreloadData(puVar1 + 0xc);
          FUN_00397458(param_1,*puVar1,0);
          uVar4 = uVar4 + 8;
          FUN_00397458(param_1,puVar1[1],0);
          FUN_00397458(param_1,puVar1[2],0);
          FUN_00397458(param_1,puVar1[3],0);
          FUN_00397458(param_1,puVar1[4],0);
          FUN_00397458(param_1,puVar1[5],0);
          FUN_00397458(param_1,puVar1[6],0);
          FUN_00397458(param_1,puVar1[7],0);
          puVar1 = puVar3;
        } while (uVar6 != uVar4);
        uVar4 = uVar6;
      }
      do {
        uVar4 = uVar4 + 1;
        FUN_00397458(param_1,*puVar3,0);
        puVar3 = puVar3 + 1;
      } while (uVar4 < uVar5);
      iVar7 = iVar7 + 1;
    } while (iVar2 != iVar7);
  }
  return;
}

