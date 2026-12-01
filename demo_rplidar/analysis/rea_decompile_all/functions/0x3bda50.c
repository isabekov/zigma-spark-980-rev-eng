// rea decompile_all
// name: FUN_003bda50
// address: 0x3bda50
// body: available
// range: 0x3bda50-0x3bdc57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_003bda50(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = DAT_00573d84;
  DAT_00573d88 = 0;
  iVar2 = FUN_003bd7fc();
  if (iVar2 == 0x102) {
    DAT_00573d78 = 1;
  }
  else if (iVar2 < 0x103) {
    if (iVar2 == -1) {
      return 0;
    }
    if (iVar2 != 0x101) {
      DAT_00573d6c = 0xffffffff;
      return 0xffffffff;
    }
    DAT_00573d78 = 0;
  }
  else if (iVar2 == 0x104) {
    DAT_00573d78 = 3;
  }
  else {
    if (0x103 < iVar2) {
      if (iVar2 != 0x111) {
        DAT_00573d6c = 0xffffffff;
        return 0xffffffff;
      }
      goto LAB_003bdab2;
    }
    DAT_00573d78 = 2;
  }
  iVar2 = FUN_003bd7fc();
  if (iVar2 != 0x3a) {
    if (iVar2 != 0x3b) {
      if (iVar2 == -1) {
        DAT_00573d6c = DAT_00573d78;
        return 0;
      }
      DAT_00573d6c = 0xffffffff;
      return 0xffffffff;
    }
    DAT_00573d6c = DAT_00573d78;
    uVar1 = DAT_00573d84;
  }
LAB_003bdab2:
  do {
    DAT_00573d84 = uVar1;
    iVar2 = FUN_003bd7fc();
    if (iVar2 == 0x102) {
      iVar2 = FUN_003bd7fc();
      if (iVar2 != 0x3a) {
        DAT_00573d6c = 0xffffffff;
        return 0xffffffff;
      }
      DAT_00573d78 = 1;
    }
    else if (iVar2 < 0x103) {
      if (iVar2 == -1) {
        return 0;
      }
      if (iVar2 != 0x101) {
        DAT_00573d6c = 0xffffffff;
        return 0xffffffff;
      }
      iVar2 = FUN_003bd7fc();
      if (iVar2 != 0x3a) {
        DAT_00573d6c = 0xffffffff;
        return 0xffffffff;
      }
      DAT_00573d78 = 0;
    }
    else if (iVar2 == 0x104) {
      iVar2 = FUN_003bd7fc();
      if (iVar2 != 0x3a) {
        DAT_00573d6c = 0xffffffff;
        return 0xffffffff;
      }
      DAT_00573d78 = 3;
    }
    else if (iVar2 < 0x104) {
      iVar2 = FUN_003bd7fc();
      if (iVar2 != 0x3a) {
        DAT_00573d6c = 0xffffffff;
        return 0xffffffff;
      }
      DAT_00573d78 = 2;
    }
    else {
      if (iVar2 != 0x111) {
        DAT_00573d6c = 0xffffffff;
        return 0xffffffff;
      }
      DAT_00573d84 = DAT_00573d7c;
    }
    do {
      while( true ) {
        iVar3 = FUN_003bd7fc();
        iVar2 = DAT_00573d8c;
        if (iVar3 != 0x111) {
          DAT_00573d6c = 0xffffffff;
          return 0xffffffff;
        }
        iVar3 = FUN_003bd7fc();
        if (iVar3 != 0x2d) break;
        iVar4 = FUN_003bd7fc();
        iVar3 = DAT_00573d8c;
        if (iVar4 != 0x111) {
          DAT_00573d6c = 0xffffffff;
          return 0xffffffff;
        }
        if (DAT_00573d70 == 0) {
          if (DAT_00573d8c < iVar2) {
            do {
              iVar4 = iVar3 + 1;
              FUN_003bd9c4(iVar3);
              iVar3 = iVar4;
            } while (iVar4 <= iVar2);
          }
          else {
            do {
              FUN_003bd9c4(iVar2);
              iVar2 = iVar2 + 1;
            } while (iVar2 <= iVar3);
          }
        }
        else {
          iVar2 = DAT_00573d8c - iVar2;
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          DAT_00573d88 = iVar2 + 1 + DAT_00573d88;
        }
        iVar2 = FUN_003bd7fc();
        if (iVar2 == -1) {
          return 0;
        }
        uVar1 = DAT_00573d84;
        if (iVar2 == 0x3b) goto LAB_003bdab2;
        if (iVar2 != 0x2c) {
          DAT_00573d6c = 0xffffffff;
          return 0xffffffff;
        }
      }
      if (DAT_00573d70 == 0) {
        FUN_003bd9c4(iVar2);
      }
      else {
        DAT_00573d88 = DAT_00573d88 + 1;
      }
    } while (iVar3 == 0x2c);
    uVar1 = DAT_00573d84;
    if (iVar3 != 0x3b) {
      if (iVar3 == -1) {
        return 0;
      }
      DAT_00573d6c = 0xffffffff;
      return 0xffffffff;
    }
  } while( true );
}

