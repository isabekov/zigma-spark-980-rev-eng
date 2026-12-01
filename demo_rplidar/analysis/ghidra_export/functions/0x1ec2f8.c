
undefined4 FUN_001ec2f8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  runtime_error *this_;
  undefined4 auStack_3c [2];
  undefined4 auStack_34 [2];
  undefined1 auStack_2c [20];
  undefined4 auStack_18 [2];
  
  uVar1 = FUN_001ec290((undefined4)(param_3));
  uVar2 = FUN_001ec2a6((undefined4)(param_4));
  FUN_001eccc6((undefined4)(auStack_2c),(undefined4)(uVar1),(undefined4)(uVar2));
  FUN_001ecd12((undefined4)(auStack_34),(undefined4)(auStack_2c));
  uVar1 = FUN_001ecbd4((undefined4 *)(auStack_34));
  FUN_001ecbec((undefined4)(param_1),(undefined4)(uVar1));
  FUN_001ebe0e((undefined4 *)(auStack_3c),(undefined4)(param_2 + 0x34));
  if (*(char *)(param_2 + 0x80) != '\0') {
    this_ = (runtime_error *)((runtime_error *)__cxa_allocate_exception(8));
    std__runtime_error__runtime_error(this_,"enqueue on stopped ThreadPool");
                    /* WARNING: Subroutine does not return */
    __cxa_throw(this_,std__runtime_error__typeinfo,std__runtime_error___runtime_error);
  }
  FUN_001ec108((undefined4 *)(auStack_18),(undefined4 *)(auStack_34));
  FUN_001ecd72((undefined4)(param_2 + 0xc),(undefined4)(auStack_18));
  FUN_001ec2dc((int)((int)auStack_18));
  FUN_001ebe40((undefined4 *)(auStack_3c));
  std__condition_variable__notify_one();
  FUN_001ec0a2((int)((int)auStack_34));
  return param_1;
}

