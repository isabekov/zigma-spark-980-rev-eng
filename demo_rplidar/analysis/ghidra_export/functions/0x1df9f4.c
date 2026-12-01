
void FUN_001df9f4(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 char param_9)

{
  uint uVar1;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (param_9 == '\0') {
    DAT_004d3bb0 = 0;
  }
  if (param_6._1_1_ == '\0') {
    local_3c = param_1;
    local_38 = param_2;
    local_34 = param_3;
    local_30 = param_4;
    FUN_001dbbc0((float *)(&local_3c));
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("spot_params.no_region\r\n"));
    FUN_001dbc34();
  }
  switch(DAT_004d3bb0) {
  case 0:
    mod_19a98c_gpc_opengm_room_segmentation_log_1dd000((char *)("tip1 wall_follow_spot_init\n"));
    FUN_001ea8d0();
    local_2c = (*(undefined4 *)&DAT_004d3b70);
    memset(&DAT_004d3b4c,0,0xa4);
    (*(undefined4 *)&DAT_004d3b60) = param_5;
    (*(undefined4 *)&DAT_004d3b64) = param_6;
    (*(undefined4 *)&DAT_004d3b68) = param_7;
    (*(undefined4 *)&DAT_004d3b6c) = param_8;
    (*(undefined4 *)&DAT_004d3b70) = local_2c;
    (*(float *)&DAT_004d3b50) = param_1;
    (*(undefined4 *)&DAT_004d3b54) = param_2;
    DAT_004d3b58 = param_3;
    (*(undefined4 *)&DAT_004d3b5c) = param_4;
    FUN_001d5b56((undefined4)(FUN_001ded98 + 1),(undefined4)(0),(undefined1)(1));
    break;
  case 1:
    FUN_001d5b56((undefined4)(FUN_001ddd04 + 1),(undefined4)(0),(undefined1)(1));
    break;
  case 2:
    if ((DAT_004d3bd8 == 1) && (uVar1 = FUN_001db2d4(), ((uVar1 ^ 1) & 0xff) != 0)) {
      FUN_001dbdac((undefined4)(9));
      FUN_001cf9fa((undefined4)(0x20000),(undefined4)(0x78));
    }
    FUN_001d5b56((undefined4)(FUN_001de0e4 + 1),(undefined4)(0),(undefined1)(1));
    break;
  case 3:
    (*(char *)&DAT_004d3bed) = param_9;
    FUN_001d5b56((undefined4)(FUN_001decf4 + 1),(undefined4)(0),(undefined1)(1));
  }
  return;
}

