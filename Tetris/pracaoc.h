/***************************************************************************
 *   Copyright (C) 2022 by pilar                                           *
 *   pilarb@unex.es                                                        *
 *                                                                         *
 *   This program is free software; you can redistribute it and/or modify  *
 *   it under the terms of the GNU General Public License as published by  *
 *   the Free Software Foundation; either version 2 of the License, or     *
 *   (at your option) any later version.                                   *
 *                                                                         *
 *   This program is distributed in the hope that it will be useful,       *
 *   but WITHOUT ANY WARRANTY; without even the implied warranty of        *
 *   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the         *
 *   GNU General Public License for more details.                          *
 *                                                                         *
 *   You should have received a copy of the GNU General Public License     *
 *   along with this program; if not, write to the                         *
 *   Free Software Foundation, Inc.,                                       *
 *   59 Temple Place - Suite 330, Boston, MA  02111-1307, USA.             *
 ***************************************************************************/


#ifndef PRACAOC_H
#define PRACAOC_H

#include <ui_mainForm.h>
#include <QtCore>
#include <QtWidgets/QLabel>
#include <QPainter>
#include <QtWidgets/QFileDialog>
#include <QMouseEvent>
#include <iostream>
#include "tetris.h"
#include <QtWidgets/QColorDialog>


#define SQUARESIZE 35
#define SQUAREMARGIN 5
#define CONTAINERW 16
#define CONTAINERH 21
#define NFIGURES 7

typedef char FigureType[4][4];

using namespace Ui;

/**
 * @brief The main class for the Tetris game.
 *
 * This class handles the game logic, user interface, and event handling.
 */
class pracAOC:public QWidget
{
    Q_OBJECT

public:
    /**
     * @brief Constructs a new pracAOC object.
     *
     * Initializes the game state, UI, and connects signals and slots.
     */
    pracAOC();

    /**
     * @brief Destroys the pracAOC object.
     */
    ~pracAOC();
		
		

private:

		QMainForm * mainWin;

        QTimer timer;

        char container[CONTAINERH*CONTAINERW];

        QColor colors[(NFIGURES+1)*2];

        FigureType figures[NFIGURES][4];

        int fIndex, nfIndex, giro;

        bool newFigure;

        int xFig, yFig;

        int giro_seleccionado=0;
        int x_seleccionada=2, y_seleccionada=0;
        QColor color_selarea = Qt::gray;

        int points;

        bool start;
        bool pause;

        int nFigures, nNewFigures;
        char newRow[CONTAINERW];

        void assignColors();
        void createFigures();
        void generateRow();

public slots:
        /**
         * @brief Handles the paint event for the widget.
         * @param event The paint event.
         */
		void paintEvent(QPaintEvent *event);

        /**
         * @brief Main game loop slot, connected to the timer.
         */
        void play();

        /**
         * @brief Moves the current piece to the right.
         */
        void mueveDerecha();

        /**
         * @brief Moves the current piece to the left.
         */
        void mueveIzquierda();

        /**
         * @brief Rotates the current piece.
         */
        void giraPieza();

        /**
         * @brief Starts or stops the game.
         */
        void comenzar_parar();

        /**
         * @brief Pauses or resumes the game.
         */
        void pausar_continuar();

        /**
         * @brief Changes the falling time of the pieces.
         * @param value The new falling time in seconds.
         */
        void cambiar_tiempo_caida(double value);

        /**
         * @brief Sets the test mode.
         * @param checked True to enable test mode, false to disable.
         */
        void set_modo_pruebas(bool checked);

        /**
         * @brief Clears the container in test mode.
         */
        void prueba_vaciar();

        /**
         * @brief Deletes rows in test mode.
         */
        void prueba_borrar_filas();

        /**
         * @brief Adds a row in test mode.
         */
        void prueba_annadir_fila();

        /**
         * @brief Inserts a figure in test mode.
         */
        void prueba_insertar_figura();

        /**
         * @brief Deletes a figure in test mode.
         */
        void prueba_borrar_figura();

        /**
         * @brief Checks if there is a free spot in test mode.
         */
        void prueba_hueco_libre();

        /**
         * @brief Selects the previous figure in test mode.
         */
        void prueba_selecciona_anterior();

        /**
         * @brief Selects the next figure in test mode.
         */
        void prueba_selecciona_siguiente();
protected:
    /**
     * @brief Handles mouse press events.
     * @param event The mouse event.
     */
    void mousePressEvent(QMouseEvent *event);


};




#endif
