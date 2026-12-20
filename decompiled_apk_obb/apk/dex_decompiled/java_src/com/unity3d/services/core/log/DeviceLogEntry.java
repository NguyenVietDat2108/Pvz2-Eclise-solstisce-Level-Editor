package com.unity3d.services.core.log;
// SourceFile: DeviceLogEntry.java from classes2.dex
class DeviceLogEntry {
    private com.unity3d.services.core.log.DeviceLogLevel _logLevel;
    private java.lang.String _originalMessage;
    private java.lang.StackTraceElement _stackTraceElement;

    public <init>(com.unity3d.services.core.log.DeviceLogLevel, java.lang.String, java.lang.StackTraceElement):void {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.unity3d.services.core.log.DeviceLogEntry->_logLevel:com.unity3d.services.core.log.DeviceLogLevel
        // field-ref: com.unity3d.services.core.log.DeviceLogEntry->_originalMessage:java.lang.String
        // field-ref: com.unity3d.services.core.log.DeviceLogEntry->_stackTraceElement:java.lang.StackTraceElement
        // field-ref: com.unity3d.services.core.log.DeviceLogEntry->_logLevel:com.unity3d.services.core.log.DeviceLogLevel
        // field-ref: com.unity3d.services.core.log.DeviceLogEntry->_originalMessage:java.lang.String
        // field-ref: com.unity3d.services.core.log.DeviceLogEntry->_stackTraceElement:java.lang.StackTraceElement
        // invoke: java.lang.Object.<init>():void
    }
    public getLogLevel():com.unity3d.services.core.log.DeviceLogLevel {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.log.DeviceLogEntry->_logLevel:com.unity3d.services.core.log.DeviceLogLevel
    }
    public getParsedMessage():java.lang.String {
        // registers=7, insnsUnits=111, instructions=50, tries=0
        // const-string: "UnknownClass"
        // const-string: "unknownMethod"
        // const-string: " :: "
        // const-string: ""
        // const-string: " (line:"
        // const-string: ")"
        // const-string: "."
        // const-string: "()"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.core.log.DeviceLogEntry->_originalMessage:java.lang.String
        // field-ref: com.unity3d.services.core.log.DeviceLogEntry->_stackTraceElement:java.lang.StackTraceElement
        // field-ref: com.unity3d.services.core.log.DeviceLogEntry->_stackTraceElement:java.lang.StackTraceElement
        // field-ref: com.unity3d.services.core.log.DeviceLogEntry->_stackTraceElement:java.lang.StackTraceElement
        // invoke: java.lang.StackTraceElement.getClassName():java.lang.String
        // invoke: java.lang.StackTraceElement.getMethodName():java.lang.String
        // invoke: java.lang.StackTraceElement.getLineNumber():int
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
