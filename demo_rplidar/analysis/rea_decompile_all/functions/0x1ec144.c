// rea decompile_all
// name: FUN_001ec144
// address: 0x1ec144
// body: available
// range: 0x1ec144-0x1ec23f inclusive
// range: 0x1ec276-0x1ec27f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ec1ee to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001ec144(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  runtime_error *this;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [8];
  
  uVar1 = FUN_001ec070(param_3);
  uVar2 = FUN_001e9b9c(param_4);
  uVar3 = FUN_001e9b86(param_5);
  uVar4 = FUN_001e9b86(param_6);
  FUN_001ecaec(auStack_30,uVar1,uVar2,uVar3,uVar4);
  FUN_001ecb4e(auStack_38,auStack_30);
  uVar1 = FUN_001ecbd4(auStack_38);
  FUN_001ecbec(param_1,uVar1);
  FUN_001ebe0e(auStack_40,param_2 + 0x34);
  if (*(char *)(param_2 + 0x80) != '\0') {
    this = (runtime_error *)__cxa_allocate_exception(8);
    std::runtime_error::runtime_error(this,"enqueue on stopped ThreadPool");
                    /* WARNING: Subroutine does not return */
    __cxa_throw(this,std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
  }
  FUN_001ec108(auStack_20,auStack_38);
  FUN_001ecc8c(param_2 + 0xc,auStack_20);
  FUN_001ec128(auStack_20);
  FUN_001ebe40(auStack_40);
  std::condition_variable::notify_one();
  FUN_001ec0a2(auStack_38);
  return param_1;
}

