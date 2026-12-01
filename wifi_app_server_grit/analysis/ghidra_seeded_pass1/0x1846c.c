
bool is_robot_moving(void)

{
  if ((DAT_00049c44 - 0x14U < 3) || (DAT_00049c44 == 0x32)) {
    return true;
  }
  return DAT_00049c44 - 10U < 6;
}

