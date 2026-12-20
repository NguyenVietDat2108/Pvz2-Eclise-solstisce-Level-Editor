package com.google.ads.interactivemedia.v3.impl.data;
// SourceFile: IMASDK from classes.dex
final class i$a implements com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder {
    private java.lang.Boolean disableExperiments;
    private java.lang.Boolean enableMonitorAppLifecycle;
    private java.util.Map extraParams;
    private java.util.List forceExperimentIds;
    private java.lang.Boolean forceTvMode;
    private java.lang.Boolean ignoreStrictModeFalsePositives;
    private java.lang.Boolean useQAStreamBaseUrl;
    private java.lang.Boolean useTestStreamManager;
    private java.lang.Boolean useVideoElementMock;
    private java.lang.Float videoElementMockDuration;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public build():com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration {
        // registers=15, insnsUnits=204, instructions=103, tries=0
        // const-string: ""
        // const-string: " disableExperiments"
        // const-string: " useVideoElementMock"
        // const-string: " videoElementMockDuration"
        // const-string: " useQAStreamBaseUrl"
        // const-string: " useTestStreamManager"
        // const-string: " enableMonitorAppLifecycle"
        // const-string: " forceTvMode"
        // const-string: " ignoreStrictModeFalsePositives"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.String
        // type-ref: com.google.ads.interactivemedia.v3.impl.data.i
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->disableExperiments:java.lang.Boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->useVideoElementMock:java.lang.Boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->videoElementMockDuration:java.lang.Float
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->useQAStreamBaseUrl:java.lang.Boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->useTestStreamManager:java.lang.Boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->enableMonitorAppLifecycle:java.lang.Boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->forceTvMode:java.lang.Boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->ignoreStrictModeFalsePositives:java.lang.Boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->disableExperiments:java.lang.Boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->useVideoElementMock:java.lang.Boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->videoElementMockDuration:java.lang.Float
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->useQAStreamBaseUrl:java.lang.Boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->useTestStreamManager:java.lang.Boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->enableMonitorAppLifecycle:java.lang.Boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->forceExperimentIds:java.util.List
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->forceTvMode:java.lang.Boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->ignoreStrictModeFalsePositives:java.lang.Boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->extraParams:java.util.Map
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Float.floatValue():float
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.ads.interactivemedia.v3.impl.data.i.<init>(boolean, boolean, float, boolean, boolean, boolean, java.util.List, boolean, boolean, java.util.Map, com.google.ads.interactivemedia.v3.impl.data.i$1):void
    }
    public disableExperiments(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->disableExperiments:java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public enableMonitorAppLifecycle(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->enableMonitorAppLifecycle:java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public extraParams(java.util.Map):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->extraParams:java.util.Map
    }
    public forceExperimentIds(java.util.List):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->forceExperimentIds:java.util.List
    }
    public forceTvMode(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->forceTvMode:java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public ignoreStrictModeFalsePositives(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->ignoreStrictModeFalsePositives:java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public useQAStreamBaseUrl(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->useQAStreamBaseUrl:java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public useTestStreamManager(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->useTestStreamManager:java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public useVideoElementMock(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->useVideoElementMock:java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public videoElementMockDuration(float):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.i$a->videoElementMockDuration:java.lang.Float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
}
