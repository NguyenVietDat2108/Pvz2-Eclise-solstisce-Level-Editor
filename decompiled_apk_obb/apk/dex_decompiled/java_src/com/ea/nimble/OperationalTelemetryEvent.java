package com.ea.nimble;
// SourceFile: OperationalTelemetryEvent.java from classes.dex
public  abstract interface OperationalTelemetryEvent {
    public abstract getEventDictionary():org.json.JSONObject {
    }
    public abstract getEventDictionaryString():java.lang.String {
    }
    public abstract getEventType():java.lang.String {
    }
    public abstract getLoggedTime():java.util.Date {
    }
}
