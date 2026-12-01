
int inform_wifi_state(int state)

{
  if (DAT_00049a00 == 0) {
    report_wifi_state(state);
  }
  return 0;
}

