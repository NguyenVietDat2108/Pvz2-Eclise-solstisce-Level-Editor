package com.google.ads.interactivemedia.v3.impl.data;
// SourceFile: IMASDK from classes.dex
public abstract class TestingConfiguration {
    public static final java.lang.String PARAMETER_KEY;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder {
        // registers=3, insnsUnits=42, instructions=22, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.impl.data.i$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.i$a.<init>():void
        // invoke: com.google.ads.interactivemedia.v3.impl.data.i$a.disableExperiments(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder.useVideoElementMock(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder.videoElementMockDuration(float):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder.useTestStreamManager(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder.ignoreStrictModeFalsePositives(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder.forceTvMode(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder.enableMonitorAppLifecycle(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder.useQAStreamBaseUrl(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder
    }
    public copy():com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder {
        // registers=3, insnsUnits=78, instructions=39, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.impl.data.i$a
        // invoke: com.google.ads.interactivemedia.v3.impl.data.i$a.<init>():void
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration.disableExperiments():boolean
        // invoke: com.google.ads.interactivemedia.v3.impl.data.i$a.disableExperiments(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration.useVideoElementMock():boolean
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder.useVideoElementMock(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration.videoElementMockDuration():float
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder.videoElementMockDuration(float):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration.useQAStreamBaseUrl():boolean
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder.useQAStreamBaseUrl(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration.useTestStreamManager():boolean
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder.useTestStreamManager(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration.enableMonitorAppLifecycle():boolean
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder.enableMonitorAppLifecycle(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration.forceTvMode():boolean
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder.forceTvMode(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration.ignoreStrictModeFalsePositives():boolean
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder.ignoreStrictModeFalsePositives(boolean):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration.extraParams():java.util.Map
        // invoke: com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder.extraParams(java.util.Map):com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration$Builder
    }
    public abstract disableExperiments():boolean {
    }
    public abstract enableMonitorAppLifecycle():boolean {
    }
    public abstract extraParams():java.util.Map {
    }
    public abstract forceExperimentIds():java.util.List {
    }
    public abstract forceTvMode():boolean {
    }
    public abstract ignoreStrictModeFalsePositives():boolean {
    }
    public abstract useQAStreamBaseUrl():boolean {
    }
    public abstract useTestStreamManager():boolean {
    }
    public abstract useVideoElementMock():boolean {
    }
    public abstract videoElementMockDuration():float {
    }
}
