package com.ea.nimble;
// SourceFile: OperationalTelemetryEventImpl.java from classes.dex
class OperationalTelemetryEventImpl implements com.ea.nimble.OperationalTelemetryEvent {
    private org.json.JSONObject m_eventDictionary;
    private java.lang.String m_eventType;
    private java.util.Date m_loggedTime;

    public <init>(java.lang.String, org.json.JSONObject, java.util.Date):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ea.nimble.OperationalTelemetryEventImpl->m_eventType:java.lang.String
        // field-ref: com.ea.nimble.OperationalTelemetryEventImpl->m_eventDictionary:org.json.JSONObject
        // field-ref: com.ea.nimble.OperationalTelemetryEventImpl->m_loggedTime:java.util.Date
        // invoke: java.lang.Object.<init>():void
    }
    public getEventDictionary():org.json.JSONObject {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.OperationalTelemetryEventImpl->m_eventDictionary:org.json.JSONObject
    }
    public getEventDictionaryString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ea.nimble.OperationalTelemetryEventImpl->m_eventDictionary:org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    public getEventType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.OperationalTelemetryEventImpl->m_eventType:java.lang.String
    }
    public getLoggedTime():java.util.Date {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.OperationalTelemetryEventImpl->m_loggedTime:java.util.Date
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=31, instructions=18, tries=0
        // const-string: "OperationalTelemetryEvent(%s)-(%s) > %s"
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.OperationalTelemetryEventImpl.getEventType():java.lang.String
        // invoke: com.ea.nimble.OperationalTelemetryEventImpl.getLoggedTime():java.util.Date
        // invoke: com.ea.nimble.OperationalTelemetryEventImpl.getEventDictionary():org.json.JSONObject
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
}
