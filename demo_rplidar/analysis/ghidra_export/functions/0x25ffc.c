
void mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc(char *fmt,...)

{
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = in_r1;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  vsnprintf(&DAT_00474da4,0x100,fmt,&uStack_c);
  (*DAT_00468a90)("hoslam",0x58,2,&DAT_00474da4);
  return;
}

