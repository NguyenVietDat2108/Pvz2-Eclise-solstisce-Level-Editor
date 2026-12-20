package com.unity3d.services.ads.placement;
// SourceFile: Placement.java from classes2.dex
public class Placement {
    private static java.lang.String _defaultBannerPlacement;
    private static java.lang.String _defaultPlacement;
    private static java.util.HashMap _placementReadyMap;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static currentState(java.lang.String):com.unity3d.ads.UnityAds$PlacementState {
        // registers=2, insnsUnits=23, instructions=13, tries=0
        // type-ref: com.unity3d.ads.UnityAds$PlacementState
        // field-ref: com.unity3d.services.ads.placement.Placement->_placementReadyMap:java.util.HashMap
        // field-ref: com.unity3d.services.ads.placement.Placement->_placementReadyMap:java.util.HashMap
        // field-ref: com.unity3d.ads.UnityAds$PlacementState->NOT_AVAILABLE:com.unity3d.ads.UnityAds$PlacementState
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    public static getDefaultBannerPlacement():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.placement.Placement->_defaultBannerPlacement:java.lang.String
    }
    public static getDefaultPlacement():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.placement.Placement->_defaultPlacement:java.lang.String
    }
    public static getPlacementState():com.unity3d.ads.UnityAds$PlacementState {
        // registers=1, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.unity3d.services.ads.placement.Placement->_defaultPlacement:java.lang.String
        // field-ref: com.unity3d.ads.UnityAds$PlacementState->NOT_AVAILABLE:com.unity3d.ads.UnityAds$PlacementState
        // invoke: com.unity3d.services.ads.placement.Placement.getPlacementState(java.lang.String):com.unity3d.ads.UnityAds$PlacementState
    }
    public static getPlacementState(java.lang.String):com.unity3d.ads.UnityAds$PlacementState {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.placement.Placement.currentState(java.lang.String):com.unity3d.ads.UnityAds$PlacementState
    }
    public static isReady():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.unity3d.ads.UnityAds$PlacementState->READY:com.unity3d.ads.UnityAds$PlacementState
        // invoke: com.unity3d.services.ads.placement.Placement.getPlacementState():com.unity3d.ads.UnityAds$PlacementState
    }
    public static isReady(java.lang.String):boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.unity3d.ads.UnityAds$PlacementState->READY:com.unity3d.ads.UnityAds$PlacementState
        // invoke: com.unity3d.services.ads.placement.Placement.getPlacementState(java.lang.String):com.unity3d.ads.UnityAds$PlacementState
    }
    public static reset():void {
        // registers=1, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.unity3d.services.ads.placement.Placement->_placementReadyMap:java.util.HashMap
        // field-ref: com.unity3d.services.ads.placement.Placement->_defaultPlacement:java.lang.String
    }
    public static setDefaultBannerPlacement(java.lang.String):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.placement.Placement->_defaultBannerPlacement:java.lang.String
    }
    public static setDefaultPlacement(java.lang.String):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.placement.Placement->_defaultPlacement:java.lang.String
    }
    public static setPlacementState(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.ads.placement.Placement->_placementReadyMap:java.util.HashMap
        // field-ref: com.unity3d.services.ads.placement.Placement->_placementReadyMap:java.util.HashMap
        // field-ref: com.unity3d.services.ads.placement.Placement->_placementReadyMap:java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.unity3d.ads.UnityAds$PlacementState.valueOf(java.lang.String):com.unity3d.ads.UnityAds$PlacementState
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
