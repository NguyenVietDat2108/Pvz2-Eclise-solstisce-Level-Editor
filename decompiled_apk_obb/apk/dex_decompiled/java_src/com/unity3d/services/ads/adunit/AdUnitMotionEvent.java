package com.unity3d.services.ads.adunit;
// SourceFile: AdUnitMotionEvent.java from classes2.dex
public class AdUnitMotionEvent {
    private int _action;
    private int _deviceId;
    private long _eventTime;
    private boolean _isObscured;
    private float _pressure;
    private float _size;
    private int _source;
    private int _toolType;
    private float _x;
    private float _y;

    public <init>(int, boolean, int, int, int, float, float, long, float, float):void {
        // registers=12, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_action:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_isObscured:boolean
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_toolType:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_source:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_deviceId:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_x:float
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_y:float
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_eventTime:long
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_pressure:float
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_size:float
        // invoke: java.lang.Object.<init>():void
    }
    public getAction():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_action:int
    }
    public getDeviceId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_deviceId:int
    }
    public getEventTime():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_eventTime:long
    }
    public getPressure():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_pressure:float
    }
    public getSize():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_size:float
    }
    public getSource():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_source:int
    }
    public getToolType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_toolType:int
    }
    public getX():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_x:float
    }
    public getY():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_y:float
    }
    public isObscured():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent->_isObscured:boolean
    }
}
