package com.ea.nimble;
// SourceFile: OperationalTelemetryDispatchImpl.java from classes.dex
class OperationalTelemetryDispatchImpl extends com.ea.nimble.Component implements com.ea.nimble.IOperationalTelemetryDispatch, com.ea.nimble.LogSource {
    private java.util.Map m_maxEventQueueSizeDict;
    private java.util.List m_networkMetricsArray;
    private java.util.List m_networkPayloadsArray;

    public <init>():void {
        // registers=4, insnsUnits=43, instructions=19, tries=0
        // const-string: "com.ea.nimble.network"
        // const-string: "com.ea.nimble.trackingimpl.synergy"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.OperationalTelemetryDispatchImpl->m_networkMetricsArray:java.util.List
        // field-ref: com.ea.nimble.OperationalTelemetryDispatchImpl->m_networkPayloadsArray:java.util.List
        // field-ref: com.ea.nimble.OperationalTelemetryDispatchImpl->m_maxEventQueueSizeDict:java.util.Map
        // field-ref: com.ea.nimble.OperationalTelemetryDispatchImpl->m_maxEventQueueSizeDict:java.util.Map
        // invoke: com.ea.nimble.Component.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private canLogEvent(java.lang.String):boolean {
        // registers=6, insnsUnits=85, instructions=47, tries=0
        // const-string: "com.ea.nimble.network"
        // const-string: "com.ea.nimble.trackingimpl.synergy"
        // const-string: "canLogEvent, unsupported OT eventType, "
        // const-string: "."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.OperationalTelemetryDispatchImpl->m_networkMetricsArray:java.util.List
        // field-ref: com.ea.nimble.OperationalTelemetryDispatchImpl->m_networkPayloadsArray:java.util.List
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.OperationalTelemetryDispatchImpl.getMaxEventCount(java.lang.String):int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private purgeOldestEvent(java.util.List):void {
        // registers=7, insnsUnits=67, instructions=39, tries=1
        // const-string: "purgeOldestEvent called with empty event array."
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.OperationalTelemetryEvent
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.List.size():int
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.OperationalTelemetryEvent.getLoggedTime():java.util.Date
        // invoke: com.ea.nimble.OperationalTelemetryEvent.getLoggedTime():java.util.Date
        // invoke: java.util.Date.before(java.util.Date):boolean
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    private trimEventQueue(java.lang.String):void {
        // registers=6, insnsUnits=124, instructions=63, tries=1
        // const-string: "com.ea.nimble.network"
        // const-string: "com.ea.nimble.trackingimpl.synergy"
        // const-string: "trimEventQueues, queue threshold surprassed, purging "
        // const-string: " older events "
        // const-string: "trimEventQueue, unsupported OT eventType, "
        // const-string: "."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.OperationalTelemetryDispatchImpl->m_networkMetricsArray:java.util.List
        // field-ref: com.ea.nimble.OperationalTelemetryDispatchImpl->m_networkPayloadsArray:java.util.List
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.OperationalTelemetryDispatchImpl.getMaxEventCount(java.lang.String):int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.clear():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.OperationalTelemetryDispatchImpl.purgeOldestEvent(java.util.List):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private updateEventThresholdListeners():void {
        // registers=11, insnsUnits=91, instructions=43, tries=0
        // const-string: "com.ea.nimble.network"
        // const-string: "updateEventThresholdListeners, notifying listeners event queue is approaching threshold."
        // const-string: "nimble.notification.ot.eventthresholdwarning"
        // const-string: "eventType"
        // const-string: "com.ea.nimble.trackingimpl.synergy"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.OperationalTelemetryDispatchImpl->m_networkMetricsArray:java.util.List
        // field-ref: com.ea.nimble.OperationalTelemetryDispatchImpl->m_networkPayloadsArray:java.util.List
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.OperationalTelemetryDispatchImpl.getMaxEventCount(java.lang.String):int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String, java.util.Map):void
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.OperationalTelemetryDispatchImpl.getMaxEventCount(java.lang.String):int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String, java.util.Map):void
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    protected cleanup():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public getComponentId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.ea.nimble.operationaltelemetrydispatch"
    }
    public getEvents(java.lang.String):java.util.List {
        // registers=6, insnsUnits=96, instructions=50, tries=2
        // const-string: "getEvents called with null or empty eventType."
        // const-string: "com.ea.nimble.network"
        // const-string: "com.ea.nimble.trackingimpl.synergy"
        // const-string: "getEvents, unsupported OT eventType, "
        // const-string: "."
        // type-ref: java.lang.Object[]
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.OperationalTelemetryDispatchImpl->m_networkMetricsArray:java.util.List
        // field-ref: com.ea.nimble.OperationalTelemetryDispatchImpl->m_networkMetricsArray:java.util.List
        // field-ref: com.ea.nimble.OperationalTelemetryDispatchImpl->m_networkPayloadsArray:java.util.List
        // field-ref: com.ea.nimble.OperationalTelemetryDispatchImpl->m_networkPayloadsArray:java.util.List
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "OTDispatch"
    }
    public getMaxEventCount(java.lang.String):int {
        // registers=4, insnsUnits=36, instructions=19, tries=0
        // const-string: "getMaxEventCount called with null or empty eventType."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Integer
        // field-ref: com.ea.nimble.OperationalTelemetryDispatchImpl->m_maxEventQueueSizeDict:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    public logEvent(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=168, instructions=81, tries=3
        // const-string: "logEvent called with null or empty eventType."
        // const-string: "logEvent called with null or empty eventDictionary."
        // const-string: "com.ea.nimble.network"
        // const-string: "com.ea.nimble.trackingimpl.synergy"
        // const-string: "logEvent, unsupported OT eventType, "
        // const-string: "."
        // const-string: "logEvent could not build JSONObject from payload: "
        // type-ref: java.lang.Object[]
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.OperationalTelemetryEventImpl
        // type-ref: java.util.Date
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.OperationalTelemetryDispatchImpl->m_networkMetricsArray:java.util.List
        // field-ref: com.ea.nimble.OperationalTelemetryDispatchImpl->m_networkPayloadsArray:java.util.List
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.length():int
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Date.<init>():void
        // invoke: com.ea.nimble.OperationalTelemetryEventImpl.<init>(java.lang.String, org.json.JSONObject, java.util.Date):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.OperationalTelemetryDispatchImpl.canLogEvent(java.lang.String):boolean
        // invoke: com.ea.nimble.OperationalTelemetryDispatchImpl.trimEventQueue(java.lang.String):void
        // invoke: com.ea.nimble.OperationalTelemetryDispatchImpl.canLogEvent(java.lang.String):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.OperationalTelemetryDispatchImpl.canLogEvent(java.lang.String):boolean
        // invoke: com.ea.nimble.OperationalTelemetryDispatchImpl.trimEventQueue(java.lang.String):void
        // invoke: com.ea.nimble.OperationalTelemetryDispatchImpl.canLogEvent(java.lang.String):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.OperationalTelemetryDispatchImpl.updateEventThresholdListeners():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    protected restore():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected resume():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public setMaxEventCount(java.lang.String, int):void {
        // registers=4, insnsUnits=31, instructions=15, tries=0
        // const-string: "setMaxEventCount called with null or empty eventType."
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.OperationalTelemetryDispatchImpl->m_maxEventQueueSizeDict:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.OperationalTelemetryDispatchImpl.trimEventQueue(java.lang.String):void
    }
    protected suspend():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
