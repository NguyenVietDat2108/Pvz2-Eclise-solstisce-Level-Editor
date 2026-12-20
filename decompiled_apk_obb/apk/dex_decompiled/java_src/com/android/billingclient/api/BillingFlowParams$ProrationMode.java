package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public  abstract annotation interface BillingFlowParams$ProrationMode implements java.lang.annotation.Annotation {
    public static final int DEFERRED;
    public static final int IMMEDIATE_AND_CHARGE_FULL_PRICE;
    public static final int IMMEDIATE_AND_CHARGE_PRORATED_PRICE;
    public static final int IMMEDIATE_WITHOUT_PRORATION;
    public static final int IMMEDIATE_WITH_TIME_PRORATION;
    public static final int UNKNOWN_SUBSCRIPTION_UPGRADE_DOWNGRADE_POLICY;
}
