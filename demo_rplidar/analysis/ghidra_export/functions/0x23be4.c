/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

undefined4 FUN_00023be4(float *param_1)

{
  (*(float *)&DAT_004687f0) = *param_1;
  DAT_004687f4 = param_1[1];
  DAT_004687f8 = param_1[2];
  DAT_004687fc = param_1[3];
  DAT_00468800 = *(ushort *)(param_1 + 4);
  DAT_00468802 = *(undefined2 *)((int)param_1 + 0x12);
  mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
            ((char *)("spot_clean(%f,%f,%f,%f) times:%d"),"spot_clean(%f,%f,%f,%f) times:%d",
             SUB84((double)(*(float *)&DAT_004687f0),0),(int)((ulonglong)(double)(*(float *)&DAT_004687f0) >> 0x20),
             (double)DAT_004687f4,(double)DAT_004687f8,(double)DAT_004687fc,(uint)DAT_00468800);
  return 1;
}

