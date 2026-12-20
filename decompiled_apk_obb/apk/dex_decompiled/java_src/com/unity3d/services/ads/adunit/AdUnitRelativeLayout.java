package com.unity3d.services.ads.adunit;
// SourceFile: AdUnitRelativeLayout.java from classes2.dex
public class AdUnitRelativeLayout extends android.widget.RelativeLayout {
    private int _maxEvents;
    private final java.util.ArrayList _motionEvents;
    private boolean _shouldCapture;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_motionEvents:java.util.ArrayList
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_maxEvents:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_shouldCapture:boolean
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: java.util.ArrayList.<init>():void
    }
    public clearCapture():void {
        // registers=3, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_motionEvents:java.util.ArrayList
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_motionEvents:java.util.ArrayList
        // invoke: java.util.ArrayList.clear():void
    }
    public endCapture():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_shouldCapture:boolean
    }
    public getCurrentEventCount():int {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_motionEvents:java.util.ArrayList
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_motionEvents:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
    }
    public getEventCount(java.util.ArrayList):android.util.SparseIntArray {
        // registers=10, insnsUnits=78, instructions=43, tries=1
        // type-ref: android.util.SparseIntArray
        // type-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent
        // type-ref: java.lang.Integer
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_motionEvents:java.util.ArrayList
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_motionEvents:java.util.ArrayList
        // invoke: android.util.SparseIntArray.<init>():void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.services.ads.adunit.AdUnitMotionEvent.getAction():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.util.SparseIntArray.get(int, int):int
        // invoke: android.util.SparseIntArray.put(int, int):void
    }
    public getEvents(android.util.SparseArray):android.util.SparseArray {
        // registers=12, insnsUnits=127, instructions=65, tries=1
        // type-ref: android.util.SparseIntArray
        // type-ref: android.util.SparseArray
        // type-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Integer
        // type-ref: android.util.SparseArray
        // type-ref: android.util.SparseArray
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_motionEvents:java.util.ArrayList
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_motionEvents:java.util.ArrayList
        // invoke: android.util.SparseIntArray.<init>():void
        // invoke: android.util.SparseArray.<init>():void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.services.ads.adunit.AdUnitMotionEvent.getAction():int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.ads.adunit.AdUnitMotionEvent.getAction():int
        // invoke: android.util.SparseIntArray.get(int, int):int
        // invoke: com.unity3d.services.ads.adunit.AdUnitMotionEvent.getAction():int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: com.unity3d.services.ads.adunit.AdUnitMotionEvent.getAction():int
        // invoke: android.util.SparseArray.<init>():void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: com.unity3d.services.ads.adunit.AdUnitMotionEvent.getAction():int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
        // invoke: com.unity3d.services.ads.adunit.AdUnitMotionEvent.getAction():int
        // invoke: com.unity3d.services.ads.adunit.AdUnitMotionEvent.getAction():int
        // invoke: android.util.SparseIntArray.get(int):int
        // invoke: android.util.SparseIntArray.put(int, int):void
    }
    public getMaxEventCount():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_maxEvents:int
    }
    public onInterceptTouchEvent(android.view.MotionEvent):boolean {
        // registers=19, insnsUnits=95, instructions=54, tries=1
        // type-ref: com.unity3d.services.ads.adunit.AdUnitMotionEvent
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_shouldCapture:boolean
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_motionEvents:java.util.ArrayList
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_maxEvents:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_motionEvents:java.util.ArrayList
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_motionEvents:java.util.ArrayList
        // invoke: android.widget.RelativeLayout.onInterceptTouchEvent(android.view.MotionEvent):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: android.view.MotionEvent.getFlags():int
        // invoke: android.view.MotionEvent.getActionMasked():int
        // invoke: android.view.MotionEvent.getToolType(int):int
        // invoke: android.view.MotionEvent.getSource():int
        // invoke: android.view.MotionEvent.getDeviceId():int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: android.view.MotionEvent.getEventTime():long
        // invoke: android.view.MotionEvent.getPressure(int):float
        // invoke: android.view.MotionEvent.getSize(int):float
        // invoke: com.unity3d.services.ads.adunit.AdUnitMotionEvent.<init>(int, boolean, int, int, int, float, float, long, float, float):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public startCapture(int):void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_maxEvents:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout->_shouldCapture:boolean
    }
}
