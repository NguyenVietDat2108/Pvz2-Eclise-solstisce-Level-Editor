package com.unity3d.services.ar;
// SourceFile: ARUtils.java from classes2.dex
public class ARUtils {
    public static final int AR_CHECK_NOT_SUPPORTED;
    public static final int AR_CHECK_SUPPORTED;
    public static final int AR_CHECK_TRANSIENT;
    private static com.google.ar.core.Config$LightEstimationMode[] lightEstimationModes;
    private static com.google.ar.core.Config$PlaneFindingMode[] planeFindingModes;
    private static com.google.ar.core.Config$UpdateMode[] updateModes;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static createConfiguration(org.json.JSONObject, com.google.ar.core.Session):com.google.ar.core.Config {
        // registers=9, insnsUnits=132, instructions=69, tries=3
        // const-string: "lightEstimationMode"
        // const-string: "lightEstimationEnabled is not a string."
        // const-string: "planeFindingMode"
        // const-string: "planeFindingMode is not a string."
        // const-string: "updateMode"
        // const-string: "updateMode is not a string."
        // type-ref: com.google.ar.core.Config
        // field-ref: com.unity3d.services.ar.ARUtils->lightEstimationModes:com.google.ar.core.Config$LightEstimationMode[]
        // field-ref: com.unity3d.services.ar.ARUtils->planeFindingModes:com.google.ar.core.Config$PlaneFindingMode[]
        // field-ref: com.unity3d.services.ar.ARUtils->updateModes:com.google.ar.core.Config$UpdateMode[]
        // invoke: com.google.ar.core.Config.<init>(com.google.ar.core.Session):void
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: com.google.ar.core.Config$LightEstimationMode.name():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.google.ar.core.Config.setLightEstimationMode(com.google.ar.core.Config$LightEstimationMode):void
        // invoke: com.unity3d.services.core.log.DeviceLog.warning(java.lang.String):void
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: com.google.ar.core.Config$PlaneFindingMode.name():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.google.ar.core.Config.setPlaneFindingMode(com.google.ar.core.Config$PlaneFindingMode):void
        // invoke: com.unity3d.services.core.log.DeviceLog.warning(java.lang.String):void
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: com.google.ar.core.Config$UpdateMode.name():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.google.ar.core.Config.setUpdateMode(com.google.ar.core.Config$UpdateMode):void
        // invoke: com.unity3d.services.core.log.DeviceLog.warning(java.lang.String):void
    }
    public static getConfigEnums():org.json.JSONObject {
        // registers=7, insnsUnits=119, instructions=58, tries=1
        // const-string: "lightEstimationMode"
        // const-string: "planeFindingMode"
        // const-string: "updateMode"
        // type-ref: org.json.JSONObject
        // type-ref: java.util.ArrayList
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.ar.core.Config$LightEstimationMode.values():com.google.ar.core.Config$LightEstimationMode[]
        // invoke: com.google.ar.core.Config$LightEstimationMode.name():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.toArray():java.lang.Object[]
        // invoke: org.json.JSONArray.<init>(java.lang.Object):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.util.ArrayList.clear():void
        // invoke: com.google.ar.core.Config$PlaneFindingMode.values():com.google.ar.core.Config$PlaneFindingMode[]
        // invoke: com.google.ar.core.Config$PlaneFindingMode.name():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.toArray():java.lang.Object[]
        // invoke: org.json.JSONArray.<init>(java.lang.Object):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.util.ArrayList.clear():void
        // invoke: com.google.ar.core.Config$UpdateMode.values():com.google.ar.core.Config$UpdateMode[]
        // invoke: com.google.ar.core.Config$UpdateMode.name():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.toArray():java.lang.Object[]
        // invoke: org.json.JSONArray.<init>(java.lang.Object):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public static isSupported(android.content.Context):int {
        // registers=4, insnsUnits=58, instructions=32, tries=1
        // type-ref: com.google.ar.core.Session
        // field-ref: com.unity3d.services.ar.ARUtils->planeFindingModes:com.google.ar.core.Config$PlaneFindingMode[]
        // field-ref: com.unity3d.services.ar.ARUtils->planeFindingModes:com.google.ar.core.Config$PlaneFindingMode[]
        // field-ref: com.unity3d.services.ar.ARUtils->lightEstimationModes:com.google.ar.core.Config$LightEstimationMode[]
        // field-ref: com.unity3d.services.ar.ARUtils->updateModes:com.google.ar.core.Config$UpdateMode[]
        // field-ref: com.google.ar.core.ArCoreApk$Availability->SUPPORTED_INSTALLED:com.google.ar.core.ArCoreApk$Availability
        // invoke: com.unity3d.services.ar.ARCheck.isFrameworkPresent():boolean
        // invoke: com.google.ar.core.Config$PlaneFindingMode.values():com.google.ar.core.Config$PlaneFindingMode[]
        // invoke: com.google.ar.core.Config$LightEstimationMode.values():com.google.ar.core.Config$LightEstimationMode[]
        // invoke: com.google.ar.core.Config$UpdateMode.values():com.google.ar.core.Config$UpdateMode[]
        // invoke: com.google.ar.core.ArCoreApk.getInstance():com.google.ar.core.ArCoreApk
        // invoke: com.google.ar.core.ArCoreApk.checkAvailability(android.content.Context):com.google.ar.core.ArCoreApk$Availability
        // invoke: com.google.ar.core.ArCoreApk$Availability.isTransient():boolean
        // invoke: com.google.ar.core.Session.<init>(android.content.Context):void
    }
}
