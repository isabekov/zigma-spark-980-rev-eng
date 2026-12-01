// rea decompile_all
// name: FUN_002bfea4
// address: 0x2bfea4
// body: available
// range: 0x2bfea4-0x2bfeb1 inclusive
// range: 0x2c006a-0x2c014d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_002bfea4(int param_1)

{
  char *pcVar1;
  
  switch(param_1) {
  case 0:
    return "No Error";
  case -0xdb:
    return "OpenGL API call";
  case -0xda:
    return "No OpenGL support";
  case -0xd9:
    return "Gpu API call";
  case -0xd8:
    return "No GPU support";
  case -0xd7:
    return "Assertion failed";
  case -0xd6:
    return "Memory block has been corrupted";
  case -0xd5:
    return "The function/feature is not implemented";
  case -0xd4:
    return "Parsing error";
  case -0xd3:
    return "One of arguments\' values is out of range";
  case -0xd2:
    return "Unsupported format or combination of formats";
  case -0xd1:
    return "Sizes of input arguments do not match";
  case -0xd0:
    return "Bad type of mask argument";
  case -0xcf:
    return "Bad parameter of type CvPoint";
  case -0xce:
    return "Bad flag (parameter or structure field)";
  case -0xcd:
    return "Formats of input arguments do not match";
  case -0xcc:
    return "Requested object was not found";
  case -0xcb:
    return "Inplace operation is not supported";
  case -0xca:
    return "Division by zero occured";
  case -0xc9:
    return "Incorrect size of input array";
  case -0x1b:
    return "Null pointer";
  case -0x18:
    return "Input COI is not supported";
  case -0x11:
    return "Input image depth is not supported by function";
  case -0xf:
    return "Bad number of channels";
  case -0xd:
    return "Image step is wrong";
  case -8:
    return "Autotrace call";
  case -7:
    return "Iterations do not converge";
  case -5:
    return "Bad argument";
  case -4:
    return "Insufficient memory";
  case -3:
    return "Internal error";
  case -2:
    return "Unspecified error";
  case -1:
    return "Backtrace";
  }
  if (param_1 < 0) {
    pcVar1 = "CRC error";
  }
  else {
    pcVar1 = "cmd_status";
  }
  sprintf(&DAT_004e6ae4,"Unknown %s code %d",pcVar1 + 4,param_1);
  return &DAT_004e6ae4;
}

