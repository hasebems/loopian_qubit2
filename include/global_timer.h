/* ========================================
 *
 *  TouchMIDI Common Platform for AVR
 *  global_timer.h
 *    description: Global Timer Functions 
 *
 *  Copyright(c)2019- Masahiko Hasebe at Kigakudoh
 *  This software is released under the MIT License, see LICENSE.txt
 *
 * ========================================
 */
#ifndef GLOBAL_TIMER_H
#define GLOBAL_TIMER_H
 
#include <Arduino.h>

constexpr int MINIMUM_RESOLUTION = 2; // 2msec

class GlobalTimer {

public:
  GlobalTimer( void ) : _globalTime(0), _gtOld(0), _timer100msec(0), _timer100msec_sabun(0),
                        _timer1sec(0), _timer1sec_sabun(0), _timer10msec_event(false),
                        _timer100msec_event(false), _timer1sec_event(false) {}

  void      set_global_time( uint16_t tm ){ _globalTime = tm;}
  void      inc_global_time( void ){ _globalTime++;}
  uint16_t  global_time( void ) const { return _globalTime;}
  void      set_gt_old( uint16_t tm ){ _gtOld = tm;}
  uint16_t  gt_old( void ) const { return _gtOld;}
  void      set_timer_100ms( uint16_t tm ){ _timer100msec = tm;}

  uint16_t  timer_10msec( void ) const { return _timer10msec;}
  uint16_t  timer_100msec( void ) const { return _timer100msec;}
  uint16_t  timer_1sec( void ) const { return _timer1sec;}
  void      clear_all_timer_event( void ){ _timer10msec_event = _timer100msec_event = _timer1sec_event = false;}
  bool      timer_10msec_event( void ) const { return _timer10msec_event;}
  bool      timer_100msec_event( void ) const { return _timer100msec_event;}
  bool      timer_1sec_event( void ) const { return _timer1sec_event;}
  
  void      update_timer( void )
  {
    uint16_t diff = (uint16_t)_globalTime - _gtOld;
    _timer10msec_sabun += diff;
    while ( _timer10msec_sabun >= 10/MINIMUM_RESOLUTION ){
      _timer10msec++;
      _timer10msec_event = true;
      _timer10msec_sabun -= 10/MINIMUM_RESOLUTION;
    }
    _timer100msec_sabun += diff;
    while ( _timer100msec_sabun >= 100/MINIMUM_RESOLUTION ){
      _timer100msec++;
      _timer100msec_event = true;
      _timer100msec_sabun -= 100/MINIMUM_RESOLUTION;
    }
    _timer1sec_sabun += diff;
    while ( _timer1sec_sabun >= 1000/MINIMUM_RESOLUTION ){
      _timer1sec++;
      _timer1sec_event = true;
      _timer1sec_sabun -= 1000/MINIMUM_RESOLUTION;
    }
    _gtOld = _globalTime;
  }

  bool      _timer10msec_event;
  bool      _timer100msec_event;
  bool      _timer1sec_event;

private:

  volatile uint16_t  _globalTime;
  uint16_t  _gtOld;
  uint16_t  _timer10msec;
  uint16_t  _timer10msec_sabun;
  uint16_t  _timer100msec;
  uint16_t  _timer100msec_sabun;
  uint16_t  _timer1sec;
  uint16_t  _timer1sec_sabun;
};
#endif