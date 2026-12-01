// rea decompile_all
// name: FUN_00390784
// address: 0x390784
// body: available
// range: 0x390784-0x3909d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3908ee to 0x38fb98 FUN_0038fb98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x390900 to 0x38fb98 FUN_0038fb98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00390784(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,byte *param_5,
            int param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  uVar4 = (uint)param_5[1] * 0x10000 + (uint)*param_5 * 0x1000000 + (uint)param_5[3] +
          (uint)param_5[2] * 0x100;
  if (uVar4 != param_4) goto LAB_003908f8;
  uVar3 = (uint)param_5[0x81] * 0x10000 + (uint)param_5[0x80] * 0x1000000 + (uint)param_5[0x83] +
          (uint)param_5[0x82] * 0x100;
  if (((0x1555554a < uVar3) || (uVar4 < uVar3 * 0xc + 0x84)) ||
     (uVar4 = (uint)param_5[0x41] * 0x10000 + (uint)param_5[0x40] * 0x1000000 + (uint)param_5[0x43]
              + (uint)param_5[0x42] * 0x100, 0xfffe < uVar4)) {
    uVar2 = FUN_0038fb98(param_1,param_2,param_3);
    return uVar2;
  }
  if (3 < uVar4) {
    FUN_0038fb98(param_1,0,param_3,uVar4,"intent outside defined range");
  }
  uVar4 = (uint)param_5[0x25] * 0x10000 + (uint)param_5[0x24] * 0x1000000 + (uint)param_5[0x27] +
          (uint)param_5[0x26] * 0x100;
  if (uVar4 != 0x61637370) goto LAB_003908f8;
  iVar1 = memcmp(param_5 + 0x44,&DAT_00414044,0xc);
  if (iVar1 != 0) {
    FUN_0038fb98(param_1,0,param_3,0,"PCS illuminant is not D50");
  }
  uVar4 = (uint)param_5[0x11] * 0x10000 + (uint)param_5[0x10] * 0x1000000 + (uint)param_5[0x13] +
          (uint)param_5[0x12] * 0x100;
  if (uVar4 == 0x47524159) {
    if (param_6 << 0x1e < 0) goto LAB_003908f8;
  }
  else if ((uVar4 != 0x52474220) || (-1 < param_6 << 0x1e)) goto LAB_003908f8;
  uVar4 = (uint)param_5[0xd] * 0x10000 + (uint)param_5[0xc] * 0x1000000 + (uint)param_5[0xf] +
          (uint)param_5[0xe] * 0x100;
  if (uVar4 == 0x6e6d636c) {
    pcVar5 = "unexpected NamedColor ICC profile class";
LAB_00390962:
    FUN_0038fb98(param_1,0,param_3,uVar4,pcVar5);
  }
  else if (uVar4 < 0x6e6d636d) {
    if (uVar4 == 0x6c696e6b) goto LAB_003908f8;
    if (uVar4 != 0x6d6e7472) {
      if (uVar4 == 0x61627374) goto LAB_003908f8;
      goto LAB_0039095e;
    }
  }
  else if (((uVar4 != 0x73636e72) && (uVar4 != 0x73706163)) && (uVar4 != 0x70727472)) {
LAB_0039095e:
    pcVar5 = "unrecognized ICC profile class";
    goto LAB_00390962;
  }
  uVar4 = (uint)param_5[0x15] * 0x10000 + (uint)param_5[0x14] * 0x1000000 + (uint)param_5[0x17] +
          (uint)param_5[0x16] * 0x100;
  if ((uVar4 == 0x4c616220) || (uVar4 == 0x58595a20)) {
    return 1;
  }
LAB_003908f8:
  uVar2 = FUN_0038fb98(param_1,param_2,param_3,uVar4);
  return uVar2;
}

