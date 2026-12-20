package com.unity3d.services.ads.adunit;
// SourceFile: AdUnitActivity.java from classes2.dex
public class AdUnitActivity extends android.app.Activity {
    public static final java.lang.String EXTRA_ACTIVITY_ID;
    public static final java.lang.String EXTRA_DISPLAY_CUTOUT_MODE;
    public static final java.lang.String EXTRA_KEEP_SCREEN_ON;
    public static final java.lang.String EXTRA_KEY_EVENT_LIST;
    public static final java.lang.String EXTRA_ORIENTATION;
    public static final java.lang.String EXTRA_SYSTEM_UI_VISIBILITY;
    public static final java.lang.String EXTRA_VIEWS;
    private int _activityId;
    private int _displayCutoutMode;
    boolean _keepScreenOn;
    private java.util.ArrayList _keyEventList;
    protected com.unity3d.services.ads.adunit.AdUnitRelativeLayout _layout;
    private int _orientation;
    private int _systemUiVisibility;
    private java.util.Map _viewHandlers;
    private java.lang.String[] _views;

    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_orientation:int
        // invoke: android.app.Activity.<init>():void
    }
    private createViewHandler(java.lang.String):com.unity3d.services.ads.adunit.IAdUnitViewHandler {
        // registers=9, insnsUnits=86, instructions=45, tries=1
        // const-string: "Error creating view: "
        // type-ref: com.unity3d.services.ads.configuration.IAdsModuleConfiguration
        // type-ref: com.unity3d.services.ads.configuration.IAdsModuleConfiguration
        // type-ref: java.lang.Class
        // type-ref: com.unity3d.services.ads.adunit.IAdUnitViewHandler
        // type-ref: java.lang.StringBuilder
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getConfiguration():com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.configuration.Configuration.getModuleConfigurationList():java.lang.String[]
        // invoke: com.unity3d.services.core.configuration.Configuration.getModuleConfiguration(java.lang.String):com.unity3d.services.core.configuration.IModuleConfiguration
        // invoke: com.unity3d.services.ads.configuration.IAdsModuleConfiguration.getAdUnitViewHandlers():java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.newInstance():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
    private handleViewPlacement(android.view.View):boolean {
        // registers=5, insnsUnits=63, instructions=30, tries=0
        // const-string: "Could not place view because it is null, finishing activity"
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_layout:com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_layout:com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_layout:com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.finish():void
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.bringChildToFront(android.view.View):void
        // invoke: com.unity3d.services.core.misc.ViewUtilities.removeViewFromParent(android.view.View):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: android.view.View.setPadding(int, int, int, int):void
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
    protected createLayout():void {
        // registers=4, insnsUnits=34, instructions=16, tries=0
        // type-ref: com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: android.graphics.drawable.ColorDrawable
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_layout:com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_layout:com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_layout:com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.<init>(android.content.Context):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.graphics.drawable.ColorDrawable.<init>(int):void
        // invoke: com.unity3d.services.core.misc.ViewUtilities.setBackground(android.view.View, android.graphics.drawable.Drawable):void
    }
    public getLayout():com.unity3d.services.ads.adunit.AdUnitRelativeLayout {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_layout:com.unity3d.services.ads.adunit.AdUnitRelativeLayout
    }
    public getViewFrame(java.lang.String):java.util.Map {
        // registers=9, insnsUnits=142, instructions=69, tries=0
        // const-string: "adunit"
        // const-string: "height"
        // const-string: "width"
        // const-string: "y"
        // const-string: "x"
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: java.util.HashMap
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_layout:com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // field-ref: android.widget.FrameLayout$LayoutParams->leftMargin:int
        // field-ref: android.widget.FrameLayout$LayoutParams->topMargin:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_layout:com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_layout:com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // field-ref: android.widget.RelativeLayout$LayoutParams->leftMargin:int
        // field-ref: android.widget.RelativeLayout$LayoutParams->topMargin:int
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getViewHandler(java.lang.String):com.unity3d.services.ads.adunit.IAdUnitViewHandler
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.getWidth():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.getHeight():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.ads.adunit.IAdUnitViewHandler.getView():android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.view.View.getWidth():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.view.View.getHeight():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getViewHandler(java.lang.String):com.unity3d.services.ads.adunit.IAdUnitViewHandler {
        // registers=4, insnsUnits=43, instructions=22, tries=0
        // type-ref: com.unity3d.services.ads.adunit.IAdUnitViewHandler
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_viewHandlers:java.util.Map
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_viewHandlers:java.util.Map
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_viewHandlers:java.util.Map
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_viewHandlers:java.util.Map
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_viewHandlers:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.createViewHandler(java.lang.String):com.unity3d.services.ads.adunit.IAdUnitViewHandler
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getViews():java.lang.String[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_views:java.lang.String[]
    }
    protected onCreate(android.os.Bundle):void {
        // registers=11, insnsUnits=269, instructions=132, tries=0
        // const-string: "Unity Ads web app is null, closing Unity Ads activity from onCreate"
        // const-string: "keyEvents"
        // const-string: "views"
        // const-string: "displayCutoutMode"
        // const-string: "activityId"
        // const-string: "systemUiVisibility"
        // const-string: "orientation"
        // const-string: "keepScreenOn"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_layout:com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_layout:com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_views:java.lang.String[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_keyEventList:java.util.ArrayList
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_orientation:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_systemUiVisibility:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_activityId:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_displayCutoutMode:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitEvent->ON_CREATE:com.unity3d.services.ads.adunit.AdUnitEvent
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_views:java.lang.String[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_orientation:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_systemUiVisibility:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_keyEventList:java.util.ArrayList
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_keepScreenOn:boolean
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_activityId:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_displayCutoutMode:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_keepScreenOn:boolean
        // field-ref: com.unity3d.services.ads.adunit.AdUnitEvent->ON_RESTORE:com.unity3d.services.ads.adunit.AdUnitEvent
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_orientation:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_systemUiVisibility:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_displayCutoutMode:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_views:java.lang.String[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->ADUNIT:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_activityId:int
        // invoke: android.app.Activity.onCreate(android.os.Bundle):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.finish():void
        // invoke: com.unity3d.services.ads.api.AdUnit.setAdUnitActivity(com.unity3d.services.ads.adunit.AdUnitActivity):void
        // invoke: com.unity3d.services.core.api.Intent.setActiveActivity(android.app.Activity):void
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.createLayout():void
        // invoke: com.unity3d.services.core.misc.ViewUtilities.removeViewFromParent(android.view.View):void
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.addContentView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getStringArrayExtra(java.lang.String):java.lang.String[]
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getIntegerArrayListExtra(java.lang.String):java.util.ArrayList
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.os.Bundle.getStringArray(java.lang.String):java.lang.String[]
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getIntegerArrayList(java.lang.String):java.util.ArrayList
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.setKeepScreenOn(boolean):boolean
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.setOrientation(int):void
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.setSystemUiVisibility(int):boolean
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.setLayoutInDisplayCutoutMode(int):void
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getViewHandler(java.lang.String):com.unity3d.services.ads.adunit.IAdUnitViewHandler
        // invoke: com.unity3d.services.ads.adunit.IAdUnitViewHandler.onCreate(com.unity3d.services.ads.adunit.AdUnitActivity, android.os.Bundle):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    protected onDestroy():void {
        // registers=7, insnsUnits=114, instructions=57, tries=0
        // const-string: "Unity Ads web app is null, closing Unity Ads activity from onDestroy"
        // type-ref: java.lang.Object[]
        // type-ref: java.util.Map$Entry
        // type-ref: com.unity3d.services.ads.adunit.IAdUnitViewHandler
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->ADUNIT:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.adunit.AdUnitEvent->ON_DESTROY:com.unity3d.services.ads.adunit.AdUnitEvent
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_activityId:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_viewHandlers:java.util.Map
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_activityId:int
        // invoke: android.app.Activity.onDestroy():void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.isFinishing():boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.finish():void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.isFinishing():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.unity3d.services.ads.adunit.IAdUnitViewHandler.onDestroy(com.unity3d.services.ads.adunit.AdUnitActivity):void
        // invoke: com.unity3d.services.ads.api.AdUnit.getCurrentAdUnitActivityId():int
        // invoke: com.unity3d.services.ads.api.AdUnit.setAdUnitActivity(com.unity3d.services.ads.adunit.AdUnitActivity):void
        // invoke: com.unity3d.services.core.api.Intent.removeActiveActivity(android.app.Activity):void
    }
    public onKeyDown(int, android.view.KeyEvent):boolean {
        // registers=10, insnsUnits=78, instructions=42, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_keyEventList:java.util.ArrayList
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->ADUNIT:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.adunit.AdUnitEvent->KEY_DOWN:com.unity3d.services.ads.adunit.AdUnitEvent
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_activityId:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.view.KeyEvent.getEventTime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.view.KeyEvent.getDownTime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.view.KeyEvent.getRepeatCount():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    protected onPause():void {
        // registers=7, insnsUnits=132, instructions=66, tries=0
        // const-string: "Unity Ads web app is null, closing Unity Ads activity from onPause"
        // const-string: "Unity Ads web view is null, from onPause"
        // type-ref: java.util.Map$Entry
        // type-ref: com.unity3d.services.ads.adunit.IAdUnitViewHandler
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_viewHandlers:java.util.Map
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->ADUNIT:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.adunit.AdUnitEvent->ON_PAUSE:com.unity3d.services.ads.adunit.AdUnitEvent
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_activityId:int
        // invoke: android.app.Activity.onPause():void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.isFinishing():boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.finish():void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getWebView():com.unity3d.services.core.webview.WebView
        // invoke: com.unity3d.services.core.log.DeviceLog.warning(java.lang.String):void
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.isFinishing():boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getWebView():com.unity3d.services.core.webview.WebView
        // invoke: com.unity3d.services.core.misc.ViewUtilities.removeViewFromParent(android.view.View):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.unity3d.services.ads.adunit.IAdUnitViewHandler.onPause(com.unity3d.services.ads.adunit.AdUnitActivity):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.isFinishing():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onRequestPermissionsResult(int, java.lang.String[], int[]):void {
        // registers=11, insnsUnits=83, instructions=45, tries=1
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->PERMISSIONS:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.adunit.PermissionsEvent->PERMISSIONS_RESULT:com.unity3d.services.ads.adunit.PermissionsEvent
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->PERMISSIONS:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.adunit.PermissionsEvent->PERMISSIONS_ERROR:com.unity3d.services.ads.adunit.PermissionsEvent
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONArray.put(int):org.json.JSONArray
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    protected onResume():void {
        // registers=7, insnsUnits=93, instructions=46, tries=0
        // const-string: "Unity Ads web app is null, closing Unity Ads activity from onResume"
        // type-ref: java.util.Map$Entry
        // type-ref: com.unity3d.services.ads.adunit.IAdUnitViewHandler
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_views:java.lang.String[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_viewHandlers:java.util.Map
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->ADUNIT:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.adunit.AdUnitEvent->ON_RESUME:com.unity3d.services.ads.adunit.AdUnitEvent
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_activityId:int
        // invoke: android.app.Activity.onResume():void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.isFinishing():boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.finish():void
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.setViews(java.lang.String[]):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.unity3d.services.ads.adunit.IAdUnitViewHandler.onResume(com.unity3d.services.ads.adunit.AdUnitActivity):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onSaveInstanceState(android.os.Bundle):void {
        // registers=4, insnsUnits=46, instructions=20, tries=0
        // const-string: "orientation"
        // const-string: "systemUiVisibility"
        // const-string: "keyEvents"
        // const-string: "keepScreenOn"
        // const-string: "views"
        // const-string: "activityId"
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_orientation:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_systemUiVisibility:int
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_keyEventList:java.util.ArrayList
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_keepScreenOn:boolean
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_views:java.lang.String[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_activityId:int
        // invoke: android.app.Activity.onSaveInstanceState(android.os.Bundle):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putIntegerArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.Bundle.putStringArray(java.lang.String, java.lang.String[]):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
    }
    protected onStart():void {
        // registers=7, insnsUnits=88, instructions=44, tries=0
        // const-string: "Unity Ads web app is null, closing Unity Ads activity from onStart"
        // type-ref: java.util.Map$Entry
        // type-ref: com.unity3d.services.ads.adunit.IAdUnitViewHandler
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_viewHandlers:java.util.Map
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->ADUNIT:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.adunit.AdUnitEvent->ON_START:com.unity3d.services.ads.adunit.AdUnitEvent
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_activityId:int
        // invoke: android.app.Activity.onStart():void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.isFinishing():boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.finish():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.unity3d.services.ads.adunit.IAdUnitViewHandler.onStart(com.unity3d.services.ads.adunit.AdUnitActivity):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    protected onStop():void {
        // registers=7, insnsUnits=88, instructions=44, tries=0
        // const-string: "Unity Ads web app is null, closing Unity Ads activity from onStop"
        // type-ref: java.util.Map$Entry
        // type-ref: com.unity3d.services.ads.adunit.IAdUnitViewHandler
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_viewHandlers:java.util.Map
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->ADUNIT:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.adunit.AdUnitEvent->ON_STOP:com.unity3d.services.ads.adunit.AdUnitEvent
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_activityId:int
        // invoke: android.app.Activity.onStop():void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.isFinishing():boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.finish():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.unity3d.services.ads.adunit.IAdUnitViewHandler.onStop(com.unity3d.services.ads.adunit.AdUnitActivity):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onWindowFocusChanged(boolean):void {
        // registers=8, insnsUnits=51, instructions=26, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->ADUNIT:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.adunit.AdUnitEvent->ON_FOCUS_GAINED:com.unity3d.services.ads.adunit.AdUnitEvent
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_activityId:int
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->ADUNIT:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.adunit.AdUnitEvent->ON_FOCUS_LOST:com.unity3d.services.ads.adunit.AdUnitEvent
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_activityId:int
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: android.app.Activity.onWindowFocusChanged(boolean):void
    }
    public setKeepScreenOn(boolean):boolean {
        // registers=3, insnsUnits=31, instructions=17, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_keepScreenOn:boolean
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getWindow():android.view.Window
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getWindow():android.view.Window
        // invoke: android.view.Window.addFlags(int):void
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getWindow():android.view.Window
        // invoke: android.view.Window.clearFlags(int):void
    }
    public setKeyEventList(java.util.ArrayList):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_keyEventList:java.util.ArrayList
    }
    public setLayoutInDisplayCutoutMode(int):void {
        // registers=7, insnsUnits=60, instructions=32, tries=1
        // const-string: "layoutInDisplayCutoutMode"
        // const-string: "Error getting layoutInDisplayCutoutMode"
        // const-string: "Error setting layoutInDisplayCutoutMode"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_displayCutoutMode:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getWindow():android.view.Window
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getWindow():android.view.Window
        // invoke: android.view.Window.getAttributes():android.view.WindowManager$LayoutParams
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setInt(java.lang.Object, int):void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
    }
    public setOrientation(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_orientation:int
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.setRequestedOrientation(int):void
    }
    public setSystemUiVisibility(int):boolean {
        // registers=5, insnsUnits=29, instructions=16, tries=1
        // const-string: "Error while setting SystemUIVisibility"
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_systemUiVisibility:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.setSystemUiVisibility(int):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public setViewFrame(java.lang.String, int, int, int, int):void {
        // registers=8, insnsUnits=49, instructions=24, tries=0
        // const-string: "adunit"
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_layout:com.unity3d.services.ads.adunit.AdUnitRelativeLayout
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getViewHandler(java.lang.String):com.unity3d.services.ads.adunit.IAdUnitViewHandler
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: com.unity3d.services.ads.adunit.AdUnitRelativeLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.unity3d.services.ads.adunit.IAdUnitViewHandler.getView():android.view.View
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    public setViews(java.lang.String[]):void {
        // registers=6, insnsUnits=92, instructions=47, tries=0
        // type-ref: java.lang.String[]
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_views:java.lang.String[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_views:java.lang.String[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_views:java.lang.String[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitActivity->_views:java.lang.String[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.ArrayList.removeAll(java.util.Collection):boolean
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getViewHandler(java.lang.String):com.unity3d.services.ads.adunit.IAdUnitViewHandler
        // invoke: com.unity3d.services.ads.adunit.IAdUnitViewHandler.destroy():boolean
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.getViewHandler(java.lang.String):com.unity3d.services.ads.adunit.IAdUnitViewHandler
        // invoke: com.unity3d.services.ads.adunit.IAdUnitViewHandler.create(com.unity3d.services.ads.adunit.AdUnitActivity):boolean
        // invoke: com.unity3d.services.ads.adunit.IAdUnitViewHandler.getView():android.view.View
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.handleViewPlacement(android.view.View):boolean
    }
}
