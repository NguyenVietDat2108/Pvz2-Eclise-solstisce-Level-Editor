package com.ea.nimble.bridge;
// SourceFile: NimbleCppComponentRegistrar.java from classes.dex
class NimbleCppComponentRegistrar$NimbleCppComponent extends com.ea.nimble.Component {
    private java.lang.String m_componentId;

    <init>(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.bridge.NimbleCppComponentRegistrar$NimbleCppComponent->m_componentId:java.lang.String
        // invoke: com.ea.nimble.Component.<init>():void
    }
    protected native cleanup():void {
    }
    public getComponentId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.bridge.NimbleCppComponentRegistrar$NimbleCppComponent->m_componentId:java.lang.String
    }
    protected native restore():void {
    }
    protected native resume():void {
    }
    protected native setup():void {
    }
    protected native suspend():void {
    }
    protected native teardown():void {
    }
}
