// rea decompile_all
// name: FUN_003bf8ac
// address: 0x3bf8ac
// body: available
// range: 0x3bf8ac-0x3bfb61 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3bf900 to 0x3bf58c FUN_003bf58c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_003bf8ac(uint param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
            uint param_7,undefined4 *param_8)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char *__string;
  size_t sVar5;
  byte *pbVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  
  do {
    *param_8 = 0;
    param_8[1] = 0;
    param_8[2] = 0;
    param_8[3] = 0;
    if (param_1 == 0x10) {
      *param_8 = 5;
      if (param_4 == 2) {
        uVar7 = FUN_003bf810(param_2,param_5);
        *(undefined8 *)(param_8 + 2) = uVar7;
      }
      else {
LAB_003bf9b4:
        if (param_3 == 0) {
          uVar2 = FUN_003bf5c4(param_2);
          uVar8 = (ulonglong)uVar2;
        }
        else {
          uVar8 = FUN_003bf5f0(param_2);
        }
        *(ulonglong *)(param_8 + 2) = uVar8;
      }
      return 1;
    }
    if (param_1 < 0x11) {
      if (param_1 == 8) {
        __string = *(char **)(param_2 + 8);
        *param_8 = 3;
        param_8[2] = __string;
        sVar5 = strnlen(__string,*(size_t *)(param_2 + 0xc));
        uVar2 = sVar5 + 1;
LAB_003bf8f8:
        uVar3 = FUN_003bf58c(param_2,uVar2);
        return uVar3;
      }
      if (param_1 < 9) {
        if (param_1 == 4) {
          *param_8 = 8;
          uVar2 = FUN_003bf5c4(param_2);
        }
        else {
          if (4 < param_1) {
            if (param_1 == 6) {
              *param_8 = 1;
              uVar3 = FUN_003bf5c4(param_2);
              param_8[3] = 0;
              param_8[2] = uVar3;
              return 1;
            }
            if (param_1 < 7) {
              *param_8 = 1;
              uVar1 = FUN_003bf688(param_2);
              param_8[2] = (uint)uVar1;
              param_8[3] = 0;
              return 1;
            }
            *param_8 = 1;
            uVar7 = FUN_003bf5f0(param_2);
            *(undefined8 *)(param_8 + 2) = uVar7;
            return 1;
          }
          if (param_1 == 1) {
            *param_8 = 0;
            uVar7 = FUN_003bf810(param_2,param_5);
            *(undefined8 *)(param_8 + 2) = uVar7;
            return 1;
          }
          if (param_1 != 3) goto LAB_003bf988;
          *param_8 = 8;
          uVar2 = FUN_003bf688(param_2);
        }
        goto LAB_003bf8f8;
      }
      if (param_1 != 0xc) {
        if (0xc < param_1) {
          if (param_1 != 0xe) {
            if (param_1 < 0xf) {
              *param_8 = 2;
              uVar7 = FUN_003bf748(param_2);
              *(undefined8 *)(param_8 + 2) = uVar7;
              return 1;
            }
            *param_8 = 1;
            uVar7 = FUN_003bf6b0(param_2);
            *(undefined8 *)(param_8 + 2) = uVar7;
            return 1;
          }
          if (param_3 == 0) {
            uVar2 = FUN_003bf5c4(param_2);
            uVar8 = (ulonglong)uVar2;
          }
          else {
            uVar8 = FUN_003bf5f0();
          }
          if ((int)(uVar8 >> 0x20) == 0 && (uint)uVar8 < param_7) {
            param_8[2] = (uint)uVar8 + param_6;
            *param_8 = 3;
            return 1;
          }
          FUN_003bf244(param_2,"DW_FORM_strp out of range");
          return 0;
        }
        if (param_1 == 10) {
          *param_8 = 8;
          pbVar6 = *(byte **)(param_2 + 8);
          iVar4 = FUN_003bf58c(param_2,1);
          uVar2 = 0;
          if (iVar4 != 0) {
            uVar2 = (uint)*pbVar6;
          }
          goto LAB_003bf8f8;
        }
        if (param_1 < 0xb) {
          *param_8 = 8;
          uVar2 = FUN_003bf6b0(param_2);
          goto LAB_003bf8f8;
        }
      }
      *param_8 = 1;
      pbVar6 = *(byte **)(param_2 + 8);
      iVar4 = FUN_003bf58c(param_2);
      uVar2 = 0;
      if (iVar4 == 0) goto LAB_003bf9dc;
LAB_003bf9da:
      uVar2 = (uint)*pbVar6;
LAB_003bf9dc:
      param_8[2] = uVar2;
      param_8[3] = 0;
      return 1;
    }
    if (param_1 == 0x17) {
LAB_003bf9b0:
      *param_8 = 6;
      goto LAB_003bf9b4;
    }
    if (0x17 < param_1) {
      if (param_1 != 0x1f01) {
        if (param_1 < 0x1f02) {
          if (param_1 == 0x19) {
            *param_8 = 1;
            param_8[2] = 1;
            param_8[3] = 0;
            return 1;
          }
          if (param_1 < 0x19) {
            *param_8 = 9;
            uVar2 = FUN_003bf6b0(param_2);
            goto LAB_003bf8f8;
          }
          if (param_1 == 0x20) {
            uVar3 = 7;
            goto LAB_003bf926;
          }
LAB_003bf988:
          FUN_003bf244(param_2,"unrecognized DWARF form");
          return 0;
        }
        if ((param_1 == 0x1f20) || (param_1 == 0x1f21)) goto LAB_003bf9b0;
        if (param_1 != 0x1f02) goto LAB_003bf988;
      }
      uVar3 = 6;
LAB_003bfa22:
      *param_8 = uVar3;
      uVar7 = FUN_003bf6b0(param_2);
      *(undefined8 *)(param_8 + 2) = uVar7;
      return 1;
    }
    if (param_1 == 0x13) {
      *param_8 = 4;
      uVar3 = FUN_003bf5c4(param_2);
      param_8[3] = 0;
      param_8[2] = uVar3;
      return 1;
    }
    if (param_1 < 0x14) {
      if (param_1 != 0x11) {
        if (param_1 == 0x12) {
          *param_8 = 4;
          uVar1 = FUN_003bf688(param_2);
          param_8[2] = (uint)uVar1;
          param_8[3] = 0;
          return 1;
        }
        goto LAB_003bf988;
      }
      *param_8 = 4;
      pbVar6 = *(byte **)(param_2 + 8);
      iVar4 = FUN_003bf58c(param_2,1);
      if (iVar4 == 0) {
        uVar2 = 0;
        goto LAB_003bf9dc;
      }
      goto LAB_003bf9da;
    }
    if (param_1 == 0x15) {
      uVar3 = 4;
      goto LAB_003bfa22;
    }
    if (param_1 < 0x16) {
      uVar3 = 4;
LAB_003bf926:
      *param_8 = uVar3;
      uVar7 = FUN_003bf5f0(param_2);
      *(undefined8 *)(param_8 + 2) = uVar7;
      return 1;
    }
    param_1 = FUN_003bf6b0(param_2);
  } while( true );
}

