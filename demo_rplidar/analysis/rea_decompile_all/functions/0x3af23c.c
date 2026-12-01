// rea decompile_all
// name: FUN_003af23c
// address: 0x3af23c
// body: available
// range: 0x3af23c-0x3af2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003af23c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  size_t sVar2;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  size_t __n;
  int iVar7;
  int iVar8;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar8 = FUN_003af168();
    if (iVar8 == -1) {
      return 0xffffffff;
    }
    iVar8 = *(int *)(param_1 + 0x28);
  }
  else {
    iVar8 = *(int *)(param_1 + 0x28);
  }
  if (iVar8 != 0) {
    sVar3 = write(*(int *)(param_1 + 0x10),*(void **)(param_1 + 0x54),*(size_t *)(param_1 + 0x58));
    if ((-1 < sVar3) && (*(int *)(param_1 + 0x58) == sVar3)) {
      *(undefined4 *)(param_1 + 0x58) = 0;
      return 0;
    }
LAB_003af2e4:
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    FUN_003ae464(param_1,0xffffffff,pcVar5);
    return 0xffffffff;
  }
  iVar8 = *(int *)(param_1 + 100);
  do {
    if (iVar8 == 0) {
      __n = *(int *)(param_1 + 0x60) - (int)*(void **)(param_1 + 4);
      if (__n == 0) {
LAB_003af274:
        iVar7 = *(int *)(param_1 + 0x18);
        uVar6 = *(undefined4 *)(param_1 + 0x24);
        *(int *)(param_1 + 100) = iVar7;
        *(undefined4 *)(param_1 + 0x60) = uVar6;
      }
      else {
        sVar2 = write(*(int *)(param_1 + 0x10),*(void **)(param_1 + 4),__n);
        if (((int)sVar2 < 0) || (__n != sVar2)) goto LAB_003af2e4;
        iVar7 = *(int *)(param_1 + 100);
        if (iVar7 == 0) goto LAB_003af274;
        uVar6 = *(undefined4 *)(param_1 + 0x60);
      }
      *(undefined4 *)(param_1 + 4) = uVar6;
      iVar1 = FUN_003acedc(param_1 + 0x54,0);
    }
    else {
      iVar1 = FUN_003acedc(param_1 + 0x54,0);
      iVar7 = iVar8;
    }
    if (iVar1 == -2) {
      FUN_003ae464(param_1,0xfffffffe,"internal error: deflate stream corrupt",0,param_4);
      return 0xffffffff;
    }
    iVar8 = *(int *)(param_1 + 100);
    if (iVar8 == iVar7) {
      return 0;
    }
  } while( true );
}

