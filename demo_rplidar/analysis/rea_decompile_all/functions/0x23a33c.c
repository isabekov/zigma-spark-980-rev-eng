// rea decompile_all
// name: FUN_0023a33c
// address: 0x23a33c
// body: available
// range: 0x23a33c-0x23a341 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0023a33c(undefined4 param_1,undefined4 param_2,char *param_3,int param_4)

{
  uint *puVar1;
  size_t __n;
  uint *__dest;
  uint *puStack_2c;
  uint auStack_28 [2];
  
  if (param_4 != 0) {
    return param_4;
  }
  puVar1 = operator_new(0x18);
  __dest = puVar1 + 2;
  *puVar1 = (uint)__dest;
  if (param_3 == (char *)0x0) goto LAB_0023a39e;
  __n = strlen(param_3);
  auStack_28[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(puVar1 + 2) = *param_3;
    }
    else if (__n != 0) goto LAB_0023a3d4;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(puVar1,(uint)auStack_28);
    *puVar1 = (uint)__dest;
    puVar1[2] = auStack_28[0];
LAB_0023a3d4:
    memcpy(__dest,param_3,__n);
  }
  puVar1[1] = auStack_28[0];
  *(undefined1 *)(*puVar1 + auStack_28[0]) = 0;
  puStack_2c = puVar1;
  FUN_002524ca(auStack_28,param_1,param_2,&puStack_2c);
  FUN_002524ee(auStack_28);
LAB_0023a39e:
                    /* WARNING: Subroutine does not return */
  std::__throw_logic_error("basic_string::_M_construct null not valid");
}

