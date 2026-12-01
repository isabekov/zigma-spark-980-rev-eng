
void FUN_001c8420(uint param_1)

{
  bool bVar1;
  uint local_14;
  char local_e;
  char local_d;
  int local_c;
  
  local_14 = param_1;
  if ((*(uint *)&DAT_004d1518) != param_1) {
    if (param_1 != 0xd) {
      FUN_001f9544();
    }
    (*(uint *)&DAT_004d1520) = (*(uint *)&DAT_004d151c);
    (*(uint *)&DAT_004d151c) = (*(uint *)&DAT_004d1518);
    (*(uint *)&DAT_004d1518) = local_14;
    local_c = FUN_001ea1ba((undefined4)(0x66),(undefined4)(&local_14),(undefined4)(4));
    bVar1 = FUN_000e045c();
    if (((bVar1) && (local_14 == 4)) && (((*(int *)&DAT_004d1530) == 2 || ((*(int *)&DAT_004d1530) == 3)))) {
      FUN_000e0520((byte)(1));
    }
    FUN_001e8e40((undefined1)(0 < local_c));
    local_c = FUN_001e9086();
    mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("hoslam_state:%d\n"),local_c);
    if (((local_14 < 6) || (0x19 < local_14)) && ((local_c == 3 || (local_c == 5)))) {
      FUN_001e909c((undefined4)(1));
      FUN_001e8fc8();
    }
    else if ((5 < (*(uint *)&DAT_004d151c)) && ((*(uint *)&DAT_004d151c) < 0x1a)) {
      FUN_001e8fc8();
    }
    if ((7 < (*(uint *)&DAT_004d151c)) && ((*(uint *)&DAT_004d151c) < 0xd)) {
      DAT_004d1524 = (*(uint *)&DAT_004d151c);
    }
    if ((((*(uint *)&DAT_004d151c) == 0xd) || ((*(uint *)&DAT_004d151c) == 0x13)) &&
       (((*(uint *)&DAT_004d1518) == 0x1a || ((*(uint *)&DAT_004d1518) == 1)))) {
      local_d = FUN_001f611c();
      local_e = FUN_001f6158();
      if ((local_d != '\0') && (local_e != '\0')) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("roomseg dock pause main"));
        FUN_001ca6bc();
        mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("roomseg dock pause main out"));
      }
    }
  }
  mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("SET:new mode %d\r\n"),local_14);
  return;
}

