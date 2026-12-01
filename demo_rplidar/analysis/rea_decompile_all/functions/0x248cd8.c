// rea decompile_all
// name: FUN_00248cd8
// address: 0x248cd8
// body: available
// range: 0x248cd8-0x248e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00248cd8(undefined4 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  param_1[0x12] = 0xcccccccd;
  param_1[0x13] = 0x3feccccc;
  param_1[10] = 0xeb1c432d;
  param_1[0xb] = 0x3f1a36e2;
  *(undefined8 *)(param_1 + 8) = 0x3e112e0be826d695;
  *(undefined8 *)(param_1 + 0xe) = 0x3fe3333333333333;
  param_1[0x14] = 0;
  param_1[0x15] = 0x40240000;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *param_1 = 1;
  param_1[2] = 1;
  param_1[1] = 2;
  param_1[6] = 2;
  param_1[4] = 0x14;
  param_1[0x10] = 0x14;
  param_1[0xc] = 0xd2f1a9fc;
  param_1[0xd] = 0x3f50624d;
  param_1[0x11] = 5;
  param_1[0x4c] = param_1 + 0x4e;
  param_1[0x19] = 5;
  param_1[0x26] = 0xd2f1a9fc;
  param_1[0x27] = 0x3f50624d;
  param_1[0x40] = 0xd2f1a9fc;
  param_1[0x41] = 0x3f50624d;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0x41cdcd65;
  param_1[0x1e] = 1;
  param_1[0x22] = 0x37e08000;
  param_1[0x23] = 0x4341c379;
  param_1[0x20] = 0;
  param_1[0x21] = 0x40c38800;
  param_1[0x34] = 2;
  param_1[0x2a] = 0xb5056e17;
  param_1[0x2b] = 0x4693b8b5;
  param_1[0x24] = 0xd5a8a733;
  param_1[0x25] = 0x3949f623;
  param_1[0x35] = 1;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x42] = 0;
  *(undefined1 *)(param_1 + 0x46) = 1;
  param_1[0x3c] = 0;
  param_1[0x47] = 1;
  *(undefined1 *)(param_1 + 0x48) = 0;
  param_1[0x30] = 0xd9d7bdbb;
  param_1[0x31] = 0x3ddb7cdf;
  param_1[0x32] = 0xe2308c3a;
  param_1[0x33] = 0x3e45798e;
  param_1[0x1a] = 0x32;
  param_1[0x2c] = 5;
  param_1[0x39] = 0xffffffff;
  param_1[0x43] = 500;
  param_1[0x44] = 0x9999999a;
  param_1[0x45] = 0x3fb99999;
  param_1[0x28] = 0xa0b5ed8d;
  param_1[0x29] = 0x3eb0c6f7;
  param_1[0x2e] = 0xa0b5ed8d;
  param_1[0x2f] = 0x3eb0c6f7;
  std::__cxx11::string::_M_replace((uint)(param_1 + 0x4c),0,(char *)0x0,0x3ce180);
  uVar2 = *(undefined4 *)(param_2 + 4);
  *(undefined1 *)(param_1 + 0x53) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  uVar1 = *param_2;
  param_1[0x1a] = uVar2;
  uVar2 = *(undefined4 *)(param_2 + 8);
  param_1[0x5c] = 0;
  param_1[0x56] = 0xa0b5ed8d;
  param_1[0x57] = 0x3eb0c6f7;
  *(undefined1 *)(param_1 + 0x18) = uVar1;
  param_1[0x1e] = uVar2;
  param_1[0x54] = 0xe2308c3a;
  param_1[0x55] = 0x3e45798e;
  param_1[0x52] = 1;
  return param_1;
}

