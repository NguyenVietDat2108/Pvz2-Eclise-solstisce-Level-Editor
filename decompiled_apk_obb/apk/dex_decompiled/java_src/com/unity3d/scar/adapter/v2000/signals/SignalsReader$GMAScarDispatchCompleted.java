package com.unity3d.scar.adapter.v2000.signals;
// SourceFile: SignalsReader.java from classes2.dex
class SignalsReader$GMAScarDispatchCompleted implements java.lang.Runnable {
    private com.unity3d.scar.adapter.common.signals.ISignalCollectionListener _signalListener;
    final com.unity3d.scar.adapter.v2000.signals.SignalsReader this$0;

    public <init>(com.unity3d.scar.adapter.v2000.signals.SignalsReader, com.unity3d.scar.adapter.common.signals.ISignalCollectionListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.signals.SignalsReader$GMAScarDispatchCompleted->this$0:com.unity3d.scar.adapter.v2000.signals.SignalsReader
        // field-ref: com.unity3d.scar.adapter.v2000.signals.SignalsReader$GMAScarDispatchCompleted->_signalListener:com.unity3d.scar.adapter.common.signals.ISignalCollectionListener
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=7, insnsUnits=114, instructions=56, tries=0
        // const-string: ""
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map$Entry
        // type-ref: com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata
        // type-ref: org.json.JSONObject
        // field-ref: com.unity3d.scar.adapter.v2000.signals.SignalsReader$GMAScarDispatchCompleted->_signalListener:com.unity3d.scar.adapter.common.signals.ISignalCollectionListener
        // field-ref: com.unity3d.scar.adapter.v2000.signals.SignalsReader$GMAScarDispatchCompleted->_signalListener:com.unity3d.scar.adapter.common.signals.ISignalCollectionListener
        // field-ref: com.unity3d.scar.adapter.v2000.signals.SignalsReader$GMAScarDispatchCompleted->_signalListener:com.unity3d.scar.adapter.common.signals.ISignalCollectionListener
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.unity3d.scar.adapter.v2000.signals.SignalsReader.access$002(java.util.Map):java.util.Map
        // invoke: com.unity3d.scar.adapter.v2000.signals.SignalsReader.access$100():com.unity3d.scar.adapter.v2000.signals.SignalsStorage
        // invoke: com.unity3d.scar.adapter.v2000.signals.SignalsStorage.getPlacementQueryInfoMap():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.unity3d.scar.adapter.v2000.signals.SignalsReader.access$000():java.util.Map
        // invoke: com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata.getPlacementId():java.lang.String
        // invoke: com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata.getQueryStr():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata.getError():java.lang.String
        // invoke: com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata.getError():java.lang.String
        // invoke: com.unity3d.scar.adapter.v2000.signals.SignalsReader.access$000():java.util.Map
        // invoke: java.util.Map.size():int
        // invoke: com.unity3d.scar.adapter.v2000.signals.SignalsReader.access$000():java.util.Map
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.signals.ISignalCollectionListener.onSignalsCollected(java.lang.String):void
        // invoke: com.unity3d.scar.adapter.common.signals.ISignalCollectionListener.onSignalsCollected(java.lang.String):void
        // invoke: com.unity3d.scar.adapter.common.signals.ISignalCollectionListener.onSignalsCollectionFailed(java.lang.String):void
    }
}
