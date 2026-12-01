
bool FUN_001f9b10(float *param_1)

{
  float local_40;
  float local_3c;
  float local_38;
  undefined4 auStack_24 [3];
  undefined1 local_18;
  undefined1 local_17;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  local_c = 1;
  local_40 = *param_1;
  local_3c = param_1[1];
  local_38 = param_1[2];
  local_18 = 0;
  local_17 = 1;
  local_14 = 0;
  local_10 = 1;
  do {
    if (local_10 == 0) break;
    local_10 = local_10 + -1;
    FUN_001f4d90((undefined4 *)(auStack_24));
    mod_1f5974_mini_eslam_dock_spot_log_1f96f8
              ((char *)("[dock]:|theta=%d,x=%d,y=%d\r\n"),(int)(local_38 * 100.0),(int)(local_40 * 100.0),
               (int)(local_3c * 100.0));
    local_c = FUN_001e5e78((float *)(&local_40),(undefined4)(&LAB_001f9a70_1),(undefined4)(&local_40),(uint)(3),(char)('\0'),(undefined4)(0x603),(uint)(0x6200));
  } while (local_c != 0);
  return local_c != 0;
}

