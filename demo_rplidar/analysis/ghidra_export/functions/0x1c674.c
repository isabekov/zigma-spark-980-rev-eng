
void _INIT_9(void)

{
  float fVar1;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];
  
  std__ios_base__Init__Init((Init *)&DAT_0048f624);
  __aeabi_atexit(&DAT_0048f624,std__ios_base__Init___Init,&DAT_004687e8);
  DAT_0048f3d8 = 0;
  DAT_0048f3dc = 0;
  DAT_0048f3e0 = 0;
  __aeabi_atexit(&DAT_0048f3d8,&LAB_0005de34_1,&DAT_004687e8);
  DAT_0048f3e4 = 0;
  DAT_0048f3e8 = 0;
  DAT_0048f3ec = 0;
  __aeabi_atexit(&DAT_0048f3e4,FUN_0005de44 + 1,&DAT_004687e8);
  FUN_0005e8c4((uint *)((uint *)local_30),(char *)("rpc_thread"));
  FUN_00073f9c((undefined4 *)((undefined4 *)&DAT_0048f1e0),(undefined4)(4),(undefined4 *)(local_30),(undefined1)(0));
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  __aeabi_atexit(&DAT_0048f1e0,FUN_00073e20 + 1,&DAT_004687e8);
  FUN_0005e8c4((uint *)((uint *)local_30),(char *)("rpc_thread"));
  FUN_00073f9c((undefined4 *)((undefined4 *)&DAT_0048f138),(undefined4)(1),(undefined4 *)(local_30),(undefined1)(1));
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  __aeabi_atexit(&DAT_0048f138,FUN_00073e20 + 1,&DAT_004687e8);
  FUN_0005e8c4((uint *)((uint *)local_30),(char *)("bg_rpc"));
  FUN_00073f9c((undefined4 *)((undefined4 *)&DAT_0048f2a0),(undefined4)(4),(undefined4 *)(local_30),(undefined1)(0));
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  __aeabi_atexit(&DAT_0048f2a0,FUN_00073e20 + 1,&DAT_004687e8);
  fVar1 = FUN_000a2ae0();
  if (-1 < DAT_00474eac << 0x1f) {
    DAT_00474eac = 1;
    DAT_00474ed0 = 0;
    DAT_00474ed4 = 0;
    DAT_00474ed8 = 0;
  }
  if (-1 < DAT_00474ea8 << 0x1f) {
    DAT_00474ea8 = 1;
    DAT_00474ec0._0_4_ = 0;
    DAT_00474ec0._4_4_ = 0;
    DAT_00474ec8._0_4_ = 0;
    DAT_00474ec8._4_4_ = 0;
  }
  if (-1 < DAT_00474ea4 << 0x1f) {
    DAT_00474ea4 = 1;
    DAT_00474eb0 = 0;
    DAT_00474eb4 = 0;
    DAT_00474eb8 = 0;
    DAT_00474ebc = 0;
  }
  DAT_0048f61c = fVar1 / 1000.0;
  return;
}

