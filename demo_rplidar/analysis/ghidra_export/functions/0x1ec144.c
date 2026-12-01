
undefined4
FUN_001ec144(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  runtime_error *this_;
  undefined4 auStack_40 [2];
  undefined4 auStack_38 [2];
  undefined1 auStack_30 [16];
  undefined4 auStack_20 [2];
  
  uVar1 = FUN_001ec070((undefined4)(param_3));
  uVar2 = FUN_001e9b9c((undefined4)(param_4));
  uVar3 = FUN_001e9b86((undefined4)(param_5));
  uVar4 = FUN_001e9b86((undefined4)(param_6));
  FUN_001ecaec((undefined4)(auStack_30),(undefined4)(uVar1),(undefined4)(uVar2),(undefined4)(uVar3),(undefined4)(uVar4));
  FUN_001ecb4e((undefined4)(auStack_38),(undefined4)(auStack_30));
  uVar1 = FUN_001ecbd4((undefined4 *)(auStack_38));
  FUN_001ecbec((undefined4)(param_1),(undefined4)(uVar1));
  FUN_001ebe0e((undefined4 *)(auStack_40),(undefined4)(param_2 + 0x34));
  if (*(char *)(param_2 + 0x80) != '\0') {
    this_ = (runtime_error *)((runtime_error *)__cxa_allocate_exception(8));
    std__runtime_error__runtime_error(this_,"enqueue on stopped ThreadPool");
                    /* WARNING: Subroutine does not return */
    __cxa_throw(this_,std__runtime_error__typeinfo,std__runtime_error___runtime_error);
  }
  FUN_001ec108((undefined4 *)(auStack_20),(undefined4 *)(auStack_38));
  FUN_001ecc8c((undefined4)(param_2 + 0xc),(undefined4)(auStack_20));
  FUN_001ec128((int)((int)auStack_20));
  FUN_001ebe40((undefined4 *)(auStack_40));
  std__condition_variable__notify_one();
  FUN_001ec0a2((int)((int)auStack_38));
  return param_1;
}

