package com.unity3d.scar.adapter.v2000.signals;
// SourceFile: SignalsStorage.java from classes2.dex
public class SignalsStorage {
    private java.util.Map _placementQueryInfoMap;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.scar.adapter.v2000.signals.SignalsStorage->_placementQueryInfoMap:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public getPlacementQueryInfoMap():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.signals.SignalsStorage->_placementQueryInfoMap:java.util.Map
    }
    public getQueryInfoMetadata(java.lang.String):com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata
        // field-ref: com.unity3d.scar.adapter.v2000.signals.SignalsStorage->_placementQueryInfoMap:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public put(java.lang.String, com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.signals.SignalsStorage->_placementQueryInfoMap:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
