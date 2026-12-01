// rea decompile_all
// name: FUN_003904c8
// address: 0x3904c8
// body: available
// range: 0x3904c8-0x390583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_003904c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  void *__dest;
  __jmp_buf_tag a_Stack_610 [2];
  undefined1 auStack_488 [392];
  code *local_300;
  __jmp_buf_tag *local_2fc;
  int local_2f8;
  undefined1 *local_29c;
  code *local_298;
  void *local_294;
  undefined4 local_b0;
  undefined4 local_ac;
  
  memset(auStack_488,0,0x470);
  local_b0 = 0x7fffffff;
  local_ac = 0x7fffffff;
  FUN_00394f5c(auStack_488,param_5,param_6,param_7);
  FUN_00394048(auStack_488,param_2,param_3,param_4);
  iVar1 = _setjmp(a_Stack_610);
  if (iVar1 == 0) {
    local_2fc = a_Stack_610;
    local_300 = longjmp;
    local_2f8 = iVar1;
    iVar2 = FUN_003903cc(auStack_488,param_1);
    if (iVar2 != 0) {
      __dest = (void *)FUN_00394ed4(auStack_488,0x470);
      if (__dest != (void *)0x0) {
        local_29c = &LAB_0038fae0_1;
        local_298 = thunk_FUN_00394f0c + 1;
        local_300 = (code *)iVar1;
        local_2fc = (__jmp_buf_tag *)iVar1;
        local_2f8 = iVar1;
        local_294 = __dest;
        memcpy(__dest,auStack_488,0x470);
      }
      return __dest;
    }
  }
  return (void *)0x0;
}

