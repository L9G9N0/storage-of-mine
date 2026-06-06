# utils/charts.py

import matplotlib.pyplot as plt
import streamlit as st


def bar_chart(df, x_col, y_col, title="Bar Chart"):
    """
    Generic bar chart function
    """

    fig, ax = plt.subplots()

    ax.bar(df[x_col], df[y_col])

    ax.set_xlabel(x_col)
    ax.set_ylabel(y_col)
    ax.set_title(title)

    plt.xticks(rotation=45)

    st.pyplot(fig)


def pie_chart(df, label_col, value_col, title="Pie Chart"):
    """
    Generic pie chart function
    """

    fig, ax = plt.subplots()

    ax.pie(
        df[value_col],
        labels=df[label_col],
        autopct='%1.1f%%'
    )

    ax.set_title(title)

    st.pyplot(fig)


def line_chart(df, x_col, y_col, title="Line Chart"):
    """
    Generic line chart function
    """

    fig, ax = plt.subplots()

    ax.plot(df[x_col], df[y_col], marker='o')

    ax.set_xlabel(x_col)
    ax.set_ylabel(y_col)
    ax.set_title(title)

    st.pyplot(fig)


def warehouse_utilization_chart(df):
    """
    Specific chart for warehouse capacity usage
    """

    fig, ax = plt.subplots()

    ax.bar(
        df["Ware_ID"],
        df["Utilization_Percentage"]
    )

    ax.set_xlabel("Warehouse ID")
    ax.set_ylabel("Utilization %")
    ax.set_title("Warehouse Capacity Utilization")

    st.pyplot(fig)


def retailer_debt_chart(df):
    """
    Retailer credit risk chart
    """

    fig, ax = plt.subplots()

    ax.bar(
        df["Name"],
        df["Curr_Debt"]
    )

    ax.set_xlabel("Retailer")
    ax.set_ylabel("Current Debt")
    ax.set_title("Retailer Credit Risk")

    plt.xticks(rotation=45)

    st.pyplot(fig)