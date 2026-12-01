
void set_clean_finish_state(uchar v)

{
  DAT_00049a0d = v;
  sys_log(1,"set_clean_finish_state = %d",(uint)v);
  return;
}

