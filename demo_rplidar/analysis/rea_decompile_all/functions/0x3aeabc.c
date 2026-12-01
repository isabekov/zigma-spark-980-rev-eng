// rea decompile_all
// name: FUN_003aeabc
// address: 0x3aeabc
// body: available
// range: 0x3aeabc-0x3aebf1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003aeabc(int *param_1)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = param_1[0x19];
  do {
    if (param_1[0x16] == 0) {
      if (param_1[0x13] != 0 && param_1[0x13] != -5) {
        return 0xffffffff;
      }
      if (param_1[0xd] != 0) {
LAB_003aeb3a:
        FUN_003ae464(param_1,0xfffffffb,"unexpected end of file");
        *param_1 = iVar6 - param_1[0x19];
        param_1[1] = param_1[0x18] - (iVar6 - param_1[0x19]);
        return 0;
      }
      iVar7 = param_1[8];
      uVar5 = param_1[6];
      uVar4 = 0;
      do {
        sVar1 = read(param_1[4],(void *)(iVar7 + uVar4),uVar5 - uVar4);
        if (sVar1 < 1) {
          if (sVar1 != 0) {
            piVar2 = __errno_location();
            pcVar3 = strerror(*piVar2);
            FUN_003ae464(param_1,0xffffffff,pcVar3);
            return 0xffffffff;
          }
          param_1[0xd] = 1;
          break;
        }
        uVar4 = uVar4 + sVar1;
      } while (uVar4 < uVar5);
      iVar7 = param_1[0x16];
      param_1[0x16] = uVar4 + iVar7;
      param_1[0x15] = param_1[8];
      if (uVar4 + iVar7 == 0) goto LAB_003aeb3a;
    }
    iVar7 = FUN_003afd88(param_1 + 0x15,0);
    if ((iVar7 + 2U & 0xfffffffb) == 0) {
      FUN_003ae464(param_1,0xfffffffe,"internal error: inflate stream corrupt");
      return 0xffffffff;
    }
    if (iVar7 == -4) {
      FUN_003ae464(param_1,0xfffffffc,"out of memory");
      return 0xffffffff;
    }
    if (iVar7 == -3) {
      pcVar3 = (char *)param_1[0x1b];
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "compressed data error";
      }
      FUN_003ae464(param_1,0xfffffffd,pcVar3);
      return 0xffffffff;
    }
    if (param_1[0x19] == 0) {
      *param_1 = iVar6;
      param_1[1] = param_1[0x18] - iVar6;
      if (iVar7 != 1) {
        return 0;
      }
      goto LAB_003aebbe;
    }
    if (iVar7 == 1) {
      iVar6 = iVar6 - param_1[0x19];
      *param_1 = iVar6;
      param_1[1] = param_1[0x18] - iVar6;
LAB_003aebbe:
      param_1[0xb] = 0;
      return 0;
    }
  } while( true );
}

