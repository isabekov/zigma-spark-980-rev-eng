
void report_wifi_state(int state)

{
  undefined1 local_408;
  undefined1 local_407;
  undefined1 local_406;
  
  memset(&local_408,0,0x400);
  switch(state) {
  case 2:
    local_408 = 1;
    DAT_00049c3c = 1;
    goto LAB_0001814a;
  case 3:
    if (DAT_00049c3c == 0) goto LAB_0001814a;
    local_408 = 1;
    break;
  case 4:
    if (DAT_00049c3c != 0) {
      return;
    }
    break;
  case 5:
    local_407 = 1;
    if (DAT_00049c3c != 0) {
      DAT_00049c3c = 0;
      goto LAB_0001813e;
    }
    goto LAB_00018142;
  case 6:
    local_407 = 0xff;
LAB_0001813e:
    local_408 = local_407;
LAB_00018142:
    local_406 = local_407;
    goto LAB_0001814a;
  default:
    sys_log(3,"unkown wifi state: %d",state);
    return;
  }
  local_407 = 1;
LAB_0001814a:
  send_packet('\x05',&local_408,3);
  return;
}

