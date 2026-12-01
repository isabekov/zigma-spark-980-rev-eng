
void FUN_001f036c(int param_1,int param_2)

{
  string asStack_2c [24];
  allocator aaStack_14 [8];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std__ios_base__Init__Init((Init *)&DAT_004d5528);
    __aeabi_atexit(&DAT_004d5528,std__ios_base__Init___Init,&DAT_004687e8);
    FUN_001e95c0((undefined4 *)((undefined4 *)&DAT_004d552c),(undefined4)(0xffffffff),(undefined4)(0xffffffff));
    std__allocator_char___allocator();
    std____cxx11__string__string(asStack_2c,"local_rpc_thread",aaStack_14);
    FUN_00073f9c((undefined4 *)((undefined4 *)&DAT_004d5538),(undefined4)(1),(undefined4 *)((undefined4 *)asStack_2c),(undefined1)(0));
    std____cxx11__string___string(asStack_2c);
    std__allocator_char____allocator((allocator_char *)aaStack_14);
    __aeabi_atexit(&DAT_004d5538,FUN_00073e20 + 1,&DAT_004687e8);
  }
  return;
}

