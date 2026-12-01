
void FUN_001e8cd0(void)

{
  DAT_00470f04 = ((byte)DAT_004d17bc & 2) != 0;
  DAT_00470f05 = ((byte)DAT_004d17bc & 4) != 0;
  DAT_00470f06 = ((byte)DAT_004d17bc & 8) != 0;
  if ((*(byte *)&DAT_004d17b4)._2_1_ != 0) {
    DAT_00470f07 = (*(byte *)&DAT_004d17b4)._2_1_;
  }
  mod_1e6c0c_mini_eslam_control_log_1e8c84
            ((char *)("hoslam_rooms_init(online=%d,switch=%d,expand=%d,times=%d)"),(uint)(byte)DAT_00470f04,
             (uint)(byte)DAT_00470f05,(uint)(byte)DAT_00470f06,(uint)DAT_00470f07);
  return;
}

