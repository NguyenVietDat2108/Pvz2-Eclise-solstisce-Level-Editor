package com.unity3d.scar.adapter.common;
// SourceFile: DispatchGroup.java from classes2.dex
public class DispatchGroup {
    private java.lang.Runnable _runnable;
    private int _threadCount;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.unity3d.scar.adapter.common.DispatchGroup->_threadCount:int
        // field-ref: com.unity3d.scar.adapter.common.DispatchGroup->_threadCount:int
        // invoke: java.lang.Object.<init>():void
    }
    private notifyGroup():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.unity3d.scar.adapter.common.DispatchGroup->_threadCount:int
        // field-ref: com.unity3d.scar.adapter.common.DispatchGroup->_runnable:java.lang.Runnable
        // invoke: java.lang.Runnable.run():void
    }
    public enter():void {
        // registers=2, insnsUnits=12, instructions=9, tries=1
        // field-ref: com.unity3d.scar.adapter.common.DispatchGroup->_threadCount:int
        // field-ref: com.unity3d.scar.adapter.common.DispatchGroup->_threadCount:int
    }
    public leave():void {
        // registers=2, insnsUnits=15, instructions=10, tries=1
        // field-ref: com.unity3d.scar.adapter.common.DispatchGroup->_threadCount:int
        // field-ref: com.unity3d.scar.adapter.common.DispatchGroup->_threadCount:int
        // invoke: com.unity3d.scar.adapter.common.DispatchGroup.notifyGroup():void
    }
    public notify(java.lang.Runnable):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.scar.adapter.common.DispatchGroup->_runnable:java.lang.Runnable
        // invoke: com.unity3d.scar.adapter.common.DispatchGroup.notifyGroup():void
    }
}
